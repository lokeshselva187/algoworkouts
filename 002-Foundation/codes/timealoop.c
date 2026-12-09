#include <stdio.h>
#include <time.h>

int main(){
    int sizes[]={1000, 10000, 100000};
    printf("| n | time per run (microseconds) |\n");
    printf("|---|---|\n");

    for (int s = 0; s < 3; s++) {
        int n = sizes[s];
        int repeats = 100000000 / n;   
        volatile long long sum = 0;    
        clock_t start = clock();
        for (int r = 0; r < repeats; r++) {
            for (int i = 0; i < n; i++) {
                sum += i;
            }
        }
        clock_t end = clock();

        double total_sec = (double)(end - start) / CLOCKS_PER_SEC;
        double per_run_us = total_sec / repeats * 1000000.0;

        printf("| %d | %.2f |\n", n, per_run_us);
    }




    return 0;
}