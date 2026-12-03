#include <bits/stdc++.h>
using namespace std;

const int MAXN = 500005;
const int MAXLOG = 23;
const long long INF = 1e18;

int c, T;

int n, m;

int pos[MAXN];
int dis[MAXN];
long long a[MAXN];
long long sum[MAXN];

int lg[MAXN];
long long maxA[MAXLOG][MAXN], maxB[MAXLOG][MAXN];

void Init() {
    a[0] = a[n + 1] = INF;
    for (int i = 1; i <= n; ++i) dis[i] = pos[i] - pos[1];
    for (int i = 1; i <= n; ++i) sum[i] = sum[i - 1] + a[i];

    for (int i = 1; i <= n; ++i) {
        maxA[0][i] = a[i] - sum[i - 1];
        maxB[0][i] = a[i] + sum[i];
    }
    for (int i = 2; i <= n; ++i) lg[i] = lg[i / 2] + 1;

    for (int i = 1; i <= 21; ++i) {
        for (int j = 1; j + (1 << i) - 1 <= n; ++j) {
            maxA[i][j] = max(maxA[i - 1][j], maxA[i - 1][j + (1 << i - 1)]);
            maxB[i][j] = max(maxB[i - 1][j], maxB[i - 1][j + (1 << i - 1)]);
        }
    }
}

int GetPos(int x) {
    int l = 0, r = n + 1;
    while (l + 1 < r) {
        int mid = l + r >> 1;
        if (pos[mid] < x) l = mid;
        else r = mid;
    }
    return l; 
}

inline long long AskMaxA(int l, int r) {
    int t = lg[r - l + 1];
    return max(maxA[t][l], maxA[t][r - (1 << t) + 1]);
}

inline long long AskMaxB(int l, int r) {
    int t = lg[r - l + 1];
    return max(maxB[t][l], maxB[t][r - (1 << t) + 1]);
}

int FindR(long long val, int R) {
    int l = R - 1, r = n + 1;
    while (l + 1 < r) {
        int mid = l + r >> 1;
        if ( AskMaxA(R, mid) <= val - sum[R - 1] ) l = mid;
        else r = mid;
    }
    return l;
}

int FindDisR(long long D) {
    int l = 0, r = n + 1;
    while (l + 1 < r) {
        int mid = l + r >> 1;
        if (pos[mid] <= D) l = mid;
        else r = mid;
    }
    return l;
}

int FindL(long long val, int L) {
    int l = 0, r = L + 1;
    while (l + 1 < r) {
        int mid = l + r >> 1;
        if ( AskMaxB(mid, L) <= val + sum[L] ) r = mid;
        else l = mid;
    }
    return r;
}

int FindDisL(long long D) {
    int l = 0, r = n + 1;
    while (l + 1 < r) {
        int mid = l + r >> 1;
        if (pos[mid] >= D) r = mid;
        else l = mid; 
    }
    return r;
}

long long Solve(long long cur, long long lim, int p) {
    int r = GetPos(p), l = r + 1;
    long long D = 0;
    while ( (cur >= a[r + 1] || cur >= a[l - 1]) && D <= lim ) {
        if (r == n) return cur;
        if ( D + max(pos[r + 1] - p, 0) > lim ) return cur;
        
        D += max(pos[r + 1] - p, 0), p = pos[r + 1];
        int t = FindR(cur, r + 1);
        //cout << t << endl;
        if (t >= r + 1) {
            if ( dis[t] - dis[r + 1] + D > lim ) {
                int R = FindDisR(pos[r + 1] + lim - D);
                return cur + sum[R] - sum[r];
            }
            if (t == n) return cur + sum[n] - sum[r];
            cur += sum[t] - sum[r];
            D += dis[t + 1] - dis[r + 1];
            p = pos[t + 1];
            r = t;
        }
        if ( D > lim ) return cur;

        if (l == 1) return cur;
        if ( D + max(p - pos[l - 1], 0) > lim ) return cur;
        D += max(p - pos[l - 1], 0), p = pos[l - 1];
        t = FindL(cur, l - 1);
        if (t <= l - 1) {
            if ( dis[l - 1] - dis[t] + D > lim ) {
                int L = FindDisL( pos[l - 1] - (lim - D) );
                return cur + sum[l - 1] - sum[L - 1];
            }
            if (t == 1) return cur + sum[l - 1];
            cur += sum[l - 1] - sum[t - 1];
            D += dis[l - 1] - dis[t - 1];
            p = pos[t - 1];
            l = t;
        }
        if ( D > lim ) return cur;
    }
    return cur;
}

int ReadInt() {
    int res = 0, f = 1;
    char ch = getchar();

    while (ch < '0' || ch > '9') {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9') {
        res = res * 10 + ch - 48;
        ch = getchar();
    }

    return f * res;
}

long long ReadLongLong() {
    long long res = 0;
    int f = 1;
    char ch = getchar();
    while (ch < '0' || ch > '9') {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9') {
        res = res * 10 + ch - 48;
        ch = getchar();
    }
    return f * res;
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    cin >> c >> T;

    while (T--) {
        n = ReadInt(), m = ReadInt();

        for (int i = 1; i <= n; ++i) a[i] = ReadInt();
        for (int i = 1; i <= n; ++i) pos[i] = ReadInt();

        Init();

        for (int i = 1; i <= m; ++i) {
            int b = ReadInt(), y = ReadInt(); 
            long long r = ReadLongLong();
            //cout << b << " " << y << " " << r << endl;
            printf( "%lld ", Solve(b, r, y) );
        }
        cout << endl;
    }
}
