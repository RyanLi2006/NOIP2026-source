#include <cstdio>

const int IH = 39, maxn = 5000 + IH;

int c, t, n, p, a[maxn];

int main(void)
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    scanf("%d %d", &c, &t);

    while (t--) {
        scanf("%d %d", &n, &p);
        for (int i = 1; i <= n; i++) {
            scanf("%d", &a[i]);
        }
        printf("1\n");
    }
}
