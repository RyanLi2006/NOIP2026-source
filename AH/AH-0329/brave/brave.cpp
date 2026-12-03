#include <bits/stdc++.h>

using namespace std;

typedef long long LL;

const int N = 500050;
const int INF = 1e9 + 10;

int n, q;
int a[N], x[N];
LL s[N];

int read()
{
    char ch = getchar();
    int num = 0;
    int f = 1;
    while (ch < '0' || ch > '9')
    {
        if (ch == '-')
            f = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9')
    {
        num = (num << 1) + (num << 3) + (ch ^ 48);
        ch = getchar();
    }

    return num * f;
}

int find(int pos)
{
    return upper_bound(x + 1, x + 1 + n, pos) - x;
}

int get(int st, int side, LL b)
{
    if (st)
    {/*
        int l = side, r = n;
        cout << l << ' ' << r <<endl;
        while (l < r)
        {
            int mid = l + r >> 1;
            cout << mid << endl;
            if (a[mid] > s[mid - 1] - s[side - 1] + b) r = mid;
            else l = mid + 1;
        }
        return r;*/
        for (int i = side; i <= n; i ++ )
            if (b + s[i - 1] - s[side - 1] < a[i])
                return i;
        return n + 1;
    }
    else
    {
        /*
        int l = 1, r = side;
        while (l < r)
        {
            int mid = l + r >> 1;
            if (a[mid] > s[side] - s[mid] + b) l = mid;
            else r = mid + 1;
        }
        return l;*/
        for (int i = side; i >= 1; i -- )
            if (b + s[side] - s[i] < a[i])
                return i;
        return 0;
    }
}

LL solve(LL b, int y, LL r)
{
    int i = find(y);
    //cout << i << endl;
    int left = i - 1, right = i;

    r -= x[i] - y;
    //cout << x[6] << endl;
    //cout << r << endl;
    if (r < 0) return b;

    for (int cnt = 1; cnt <= 25; cnt ++ )
    {
        int pos = get(1, right, b);/*
        cout << x[pos] << endl;
        cout << right << ' ' << x[right] << endl;
        cout << r << endl;*/
        r -= x[pos] - x[right];
        //cout << r << endl;
        if (r < 0)
        {
            r += x[pos] - x[right];
            int j = find(x[right] + r);
            if (x[j] == x[right] + r) j ++;
            b += s[j - 1] - s[right - 1];
            return b;
        }
        b += s[pos - 1] - s[right - 1];
        //cout << b << endl;
        r -= x[pos] - x[left];
        //cout << r << endl;
        if (pos == n + 1 || r < 0) return b;
        right = pos;

        pos = get(0, left, b);
        //cout << pos << endl;
        r -= x[left] - x[pos];
        //cout << x[left] - x[pos] << endl;
        if (r < 0)
        {
            r += x[left] - x[pos];
            //cout << x[left] - r << endl;
            int j = find(x[left] - r);
            if (x[left] - r == x[j - 1]) j -- ;
            //cout << j << endl;
            b += s[left] - s[j - 1];
            return b;
        }
        r -= x[right] - x[pos];
        b += s[left] - s[pos];
        if (pos == 0 || r < 0) return b;
        left = pos;
    }

    return b;
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int c, t;
    c = read(), t = read();
    //cout << c << ' ' << t << endl;
    while (t -- )
    {
        n = read(), q = read();
        x[0] = -INF, x[n + 1] = INF;
        for (int i = 1; i <= n; i ++ ) a[i] = read();
        for (int i = 1; i <= n; i ++ ) x[i] = read();
        for (int i = 1; i <= n; i ++ ) s[i] = s[i - 1] + a[i];

        while (q -- )
        {
            int b, y;
            LL r;
            b = read(), y = read();
            scanf("%lld", &r);
            printf("%lld ", solve(b, y, r));
        }

        puts("");
    }

    return 0;
}
