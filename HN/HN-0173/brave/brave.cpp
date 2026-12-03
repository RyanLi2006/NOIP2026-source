#include <algorithm>
#include <cstdio>
#include <vector>

const int IH = 39, maxn = 5e5 + IH;

int c, t, n, q, b, y, a[maxn], x[maxn];
long long r = 1e15;
bool vis[maxn];

int findLocation(int loc)
{
    int l = 1, r = n, mid = (l + r) / 2;
    while (l != r) {
        if (x[mid] > loc) {
            r = mid;
        } else if (x[mid] <= loc) {
            l = mid + 1;
        }
        mid = (l + r) / 2;
    }
    return mid;

}

int main(void)
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    scanf("%d %d", &c, &t);

    while (t--) {
        scanf("%d %d", &n, &q);
        for (int i = 1; i <= n; i++) {
            scanf("%d", &a[i]);
        }
        for (int i = 1; i <= n; i++) {
            scanf("%d", &x[i]);
            vis[i] = false;
        }
        x[0] = -0x3f3f3f3f;
        x[n + 1] = 0x3f3f3f3f;
        while (q--) {
            scanf("%d %d %lld", &b, &y, &r);
            int pos = findLocation(y);
            bool way = true;
            r -= x[pos] - y;
            for (int i = pos; ; ) {
                if (r < 0) {
                    break;
                }

                if (y > x[n]) {
                    printf("%d ", b);
                    goto ed;
                }
                if (a[i] <= b) {
                    b += a[i];
                } else {
                    if (way == true) {
                        way = false;
                    } else {
                        way = true;
                    }
                    if (vis[i] == true) {
                        break;
                    }
                    vis[i] = true;
                }
                here:;
                if (way == true) {
                    i++;
                    r -= x[i] - x[i - 1];
                } else {
                    i--;
                    r -= x[i + 1] - x[i];
                }
            }
            printf("%d ", b);
            ed:;
        }
        printf("\n");
    }
}
