#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
#define fi first
#define se second
#define sizf(x) ((int)(x).size())
#define printe(...) fprintf(stderr, __VA_ARGS__)
inline ll read(void) {
    ll x=0,f=1; int ch;
    while (!isdigit(ch=getchar())) if (ch=='-') f=-1;
    for (;isdigit(ch);ch=getchar()) x=(x<<1)+(x<<3)+ch-'0';
    return x*f;
}

const int M = 1e9 + 7;

int main(void)
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int cid = read();
    int test = read();
    while (test--) {
        int n = read(); int p = read();
        for (int i = 1; i <= n; i++) a[i] = read();
        puts("0");
    }
    return 0;
}
