#include <stdio.h>
#include <stdlib.h>

struct meng {
    int distance;
    int time;
};

int compare(const void *a, const void *b) {
    return ((struct meng *)a)->distance - ((struct meng *)b)->distance;
}

int main() {
    int n;
    scanf("%d", &n);

    struct meng a[n];

    for (int i = 0; i < n; i++) {
        scanf("%d %d", &a[i].distance, &a[i].time);
    }

    int vmax, vmin;
    scanf("%d %d", &vmin, &vmax);

    qsort(a, n, sizeof(struct meng), compare);

    double time_max;
    
    int leiji = 0;
    for(int i = 0; i < n; i++)
    {
        time_max = ((double)a[i].distance / vmin)  -  ((double)a[i].distance / vmax);
        if(time_max > a[i].time)
        {
            leiji++;
            if(leiji == n)
            {
                printf("let_s_die_together\n");
            }
        }
        else{
        double timex = (double)a[i].distance / vmin;
        printf("%.2f\n", timex);
        break;

        }
    }
    return 0;
}
