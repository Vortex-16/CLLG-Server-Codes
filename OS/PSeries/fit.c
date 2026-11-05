
#include <stdio.h>

#define MAX 20

void firstFit(int block[], int m, int process[], int n)
{
    int b[MAX], i, j;

    for (i = 0; i < m; i++)
        b[i] = block[i];

    printf("\n--- First Fit ---\n");
    printf("Process\tSize\tBlock\n");

    for (i = 0; i < n; i++)
    {
        int allocated = 0;

        for (j = 0; j < m; j++)
        {
            if (b[j] >= process[i])
            {
                printf("P%d\t%d\t%d\n",
                       i + 1, process[i], j + 1);

                b[j] -= process[i];
                allocated = 1;
                break;
            }
        }

        if (!allocated)
            printf("P%d\t%d\tNot Allocated\n",
                   i + 1, process[i]);
    }
}

void bestFit(int block[], int m, int process[], int n)
{
    int b[MAX], i, j;

    for (i = 0; i < m; i++)
        b[i] = block[i];

    printf("\n--- Best Fit ---\n");
    printf("Process\tSize\tBlock\n");

    for (i = 0; i < n; i++)
    {
        int best = -1;

        for (j = 0; j < m; j++)
        {
            if (b[j] >= process[i])
            {
                if (best == -1 || b[j] < b[best])
                    best = j;
            }
        }

        if (best != -1)
        {
            printf("P%d\t%d\t%d\n",
                   i + 1, process[i], best + 1);

            b[best] -= process[i];
        }
        else
        {
            printf("P%d\t%d\tNot Allocated\n",
                   i + 1, process[i]);
        }
    }
}

void worstFit(int block[], int m, int process[], int n)
{
    int b[MAX], i, j;

    for (i = 0; i < m; i++)
        b[i] = block[i];

    printf("\n--- Worst Fit ---\n");
    printf("Process\tSize\tBlock\n");

    for (i = 0; i < n; i++)
    {
        int worst = -1;

        for (j = 0; j < m; j++)
        {
            if (b[j] >= process[i])
            {
                if (worst == -1 || b[j] > b[worst])
                    worst = j;
            }
        }

        if (worst != -1)
        {
            printf("P%d\t%d\t%d\n",
                   i + 1, process[i], worst + 1);

            b[worst] -= process[i];
        }
        else
        {
            printf("P%d\t%d\tNot Allocated\n",
                   i + 1, process[i]);
        }
    }
}

int main()
{
    int block[MAX] = {100, 500, 200, 300, 600};
    int process[MAX] = {212, 417, 112, 426};

    int m = 5, n = 4;

    printf("Memory Allocation Techniques\n");

    firstFit(block, m, process, n);
    bestFit(block, m, process, n);
    worstFit(block, m, process, n);

    return 0;
}

