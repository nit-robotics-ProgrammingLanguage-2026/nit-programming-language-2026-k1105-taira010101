#include <stdio.h>

struct data {
    int no;
    char name[99];
    int e;
    int m;
};

int main(void)
{
    char fname[128];
    if (scanf("%127s", fname) != 1) return 0;
    FILE *fp = fopen(fname, "r");
    if (fp == NULL) {
        printf("NG");
        return 0;
    }
    struct data current;
    struct data best = {0};
    long long best_total = 0;
    int found = 0;
    while (fscanf(fp, "%d %98s %d %d", &current.no, current.name, &current.e, &current.m) == 4) {
        long long total = (long long)current.e + current.m;
        if (!found || total > best_total) {
            best = current;
            best_total = total;
            found = 1;
        }
    }
    fclose(fp);
    if (found) printf("%s %lld", best.name, best_total);
    else printf("EMPTY");
    return 0;
}
