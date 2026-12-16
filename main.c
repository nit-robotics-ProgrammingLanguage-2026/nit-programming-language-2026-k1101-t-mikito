#include <stdio.h>

#define MAX_N 100000

int main(void)
{
    int n, count = 0;
    if (scanf("%d", &n) != 1) return 0;
    
    char flag[MAX_N + 1] = {0};
    
    for (int i = 2; i <= n; i++) {
        if(!flag[i]) {
            count++;
            for (int j = i * 2; j <= n; j += i) {
                flag[j] = 1;
            }
        }
    }
    
    printf("%d\n", count);
    return 0;
}
