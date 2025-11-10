#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <time.h>

#define TOTAL_POINTS 1000000000
#define NUM_THREADS 5

long points_in_circle = 0;
long points_total = 0;
pthread_mutex_t mutex;

void *monte_carlo(void *arg) {
    long points_per_thread = TOTAL_POINTS / NUM_THREADS;
    long local_count = 0;
    long i;

    for (i = 0; i < points_per_thread; i++) {
        double x = (rand() / (double)RAND_MAX) * 2 - 1;
        double y = (rand() / (double)RAND_MAX) * 2 - 1;

        if (x * x + y * y <= 1.0) {
            local_count++;
        }
    }

    pthread_mutex_lock(&mutex);
    points_in_circle += local_count;
    points_total += points_per_thread;
    pthread_mutex_unlock(&mutex);

    return NULL;
}

int main() {
    srand(time(NULL));

    pthread_mutex_init(&mutex, NULL);

    clock_t start_time = clock();

    pthread_t threads[NUM_THREADS];
    int i;

    for (i = 0; i < NUM_THREADS; i++) {
        if (pthread_create(&threads[i], NULL, monte_carlo, NULL) != 0) {
            perror("Thread creation failed");
            return 1;
        }
    }

    for (i = 0; i < NUM_THREADS; i++) {
        pthread_join(threads[i], NULL);
    }

    clock_t end_time = clock();
    double execution_time = (double)(end_time - start_time) / CLOCKS_PER_SEC;

    double pi_estimate = 4.0 * points_in_circle / points_total;

    printf("Estimated π value: %f\n", pi_estimate);
    printf("Total points generated: %ld\n", points_total);
    printf("Points in circle: %ld\n", points_in_circle);
    printf("Execution time: %.4f seconds\n", execution_time);

    pthread_mutex_destroy(&mutex);

    return 0;
}
