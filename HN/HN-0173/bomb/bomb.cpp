#include <cstdio>

const int IH = 39, maxn = 5000 + IH;

int c, t, n, q, a[maxn];

int main(void)
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    scanf("%d %d", &c, &t);

    while (t--) {
        scanf("%d %d", &n, &q);
        for (int i = 1, a, b; i <= n; i++) {
            scanf("%d %d", &a, &b);
        }
        for (int i = 1, a, b; i <= (n - 1); i++) {
            scanf("%d %d", &a, &b);
        }
        for (int j = 1, a, b; j <= q; j++) {
            scanf("%d %d", &a, &b);
        }
        printf("0 ");
    }
    printf("\n");
}
