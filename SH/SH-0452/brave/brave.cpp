#include <bits/stdc++.h>
using namespace std;
long long a[500005];
long long x[500005];
long long psum[500005];
long long bsum[500005];
long long delt_sum[500005];
long long delt_sumb[500005];
long long build_st[500005];
long long lg2[500005];
struct ST_table
{
    long long maxx[500005][25];
    void build(int n)
    {
        for (int i = 1; i <= n; i++)
            maxx[i][0] = build_st[i];
        for (int i = 1; i <= 22; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                if (j + (1 << (i - 1)) > n)
                {
                    maxx[j][i] = maxx[j][i - 1];
                    continue;
                }
                maxx[j][i] = max(maxx[j][i - 1], maxx[j + (1 << (i - 1))][i - 1]);
            }
        }
        return;
    }
    long long query(int l, int r)
    {
        int x = lg2[r - l + 1];
        return max(maxx[l][x], maxx[r - (1 << x) + 1][x]);
    }
} front_st, back_st;
long long place_ind[500005];
long long nxt[500005];
long long lst[500005];
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    lg2[1] = 0;
    for (int i = 2; i <= 500000; i++)
        lg2[i] = lg2[i / 2] + 1;
    while (t--)
    {
    	int n, q;
    	cin >> n >> q;
        for (int i = 1; i <= n; i++)
        {
            nxt[i] = i + 1;
            lst[i] = i - 1;
        }
        nxt[n + 1] = n + 1;
        lst[n + 1] = n;
        lst[0] = 0;
        nxt[0] = 1;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            cin >> x[i];
        for (int i = 1; i <= n; i++)
            place_ind[i] = x[i];
        place_ind[n + 1] = 2000000000000000ll;
        place_ind[0] = -2000000000000000ll;
        for (int i = 1; i <= n; i++)
            psum[i] = psum[i - 1] + a[i];
        bsum[n + 1] = delt_sumb[n + 1] = 0;
        for (int i = n; i >= 1; i--)
            bsum[i] = bsum[i + 1] + a[i];
        for (int i = 1; i <= n; i++)
            delt_sum[i] = a[i] - psum[i - 1];
        for (int i = 1; i <= n; i++)
            delt_sumb[i] = a[i] - bsum[i + 1];
        for (int i = 1; i <= n; i++)
            build_st[i] = delt_sum[i];
        front_st.build(n);
        for (int i = 1; i <= n; i++)
            build_st[i] = delt_sumb[i];
        back_st.build(n);
        if (15 <= c && c <= 17)
        {
            while (q--)
            {
                long long b, y, r_time;
                cin >> b >> y >> r_time;
                long long ry = lower_bound(place_ind, place_ind + n + 2, y) - place_ind;
                int cnt = 0;
                int dir = 0;
                for (int i = 1; i <= n; i++)
                {
                    nxt[i] = i + 1;
                    lst[i] = i - 1;
                }
                nxt[n + 1] = n + 1;
                lst[n + 1] = n;
                lst[0] = 0;
                nxt[0] = 1;
                long long l = n + 1, r = -1;
                while (cnt <= 1005)
                {
                    if (dir == 0)
                    {
                        ry = upper_bound(place_ind, place_ind + n + 2, y) - place_ind - 1;
                        r_time -= place_ind[nxt[ry]] - y;
                        if (r_time < 0)
                            break;
                        y = place_ind[nxt[ry]];
                        if (b >= a[nxt[ry]])
                        {
                            b += a[nxt[ry]];
                            l = min(l, nxt[ry]);
                            r = max(r, nxt[ry]);
                            ry = nxt[ry];
                            nxt[lst[ry]] = nxt[ry];
                            lst[nxt[ry]] = lst[ry];
                        }
                        else
                            dir = 1;
                    }
                    else
                    {
                        ry = lower_bound(place_ind, place_ind + n + 2, y) - place_ind;
                        r_time -= y - place_ind[lst[ry]];
                        if (r_time < 0)
                            break;
                        y = place_ind[lst[ry]];
                        if (b >= a[lst[ry]])
                        {
                            b += a[lst[ry]];
                            l = min(l, lst[ry]);
                            r = max(r, lst[ry]);
                            ry = lst[ry];
                            nxt[lst[ry]] = nxt[ry];
                            lst[nxt[ry]] = lst[ry];
                        }
                        else
                            dir = 0;
                    }
                    cnt++;
                }
                long long rem_l = (l == -1 ? ry + 1: l), rem_r = (r == -1 ? ry - 1 : r);
                if (dir == 0)
                {
                    b = delt_sum[rem_r] + (b - a[rem_r]);
                    l = r + 1, r = n;
					long long mid;
                    while (l < r)
                    {
                        mid = ((l + r + 1) >> 1);
                        if (front_st.query(rem_l, mid) <= b && place_ind[mid] - y <= r_time)
                            l = mid;
                        else
                            r = mid - 1;
                    }
                    if (front_st.query(rem_l, l) <= b && place_ind[l] - y <= r_time)
                        cout << b + psum[l] << " ";
                    else
                        cout << b << " ";
                }
                else
                {
                    b = delt_sumb[rem_l] + (b - a[rem_l]);
                    r = l - 1, l = 1;
					long long mid;
                    while (l < r)
                    {
                        mid = ((l + r) >> 1);
                        if (front_st.query(mid, rem_r) <= b && abs(place_ind[mid] - y) <= r_time)
                            r = mid;
                        else
                            l = mid + 1;
                    }
                    if (front_st.query(rem_r, r) <= b && abs(place_ind[l] - y) <= r_time)
                        cout << b + psum[l] << " ";
                    else
                        cout << b << " ";
                }
           }
           cout << endl;
        }
        else if ((4 <= c && c <= 6) || (c == 1 || c == 2))
        {
           while (q--)
           {
                long long b, y, r_time;
                cin >> b >> y >> r_time;
                long long ry = lower_bound(place_ind, place_ind + n + 2, y) - place_ind;
                int cnt = 0;
                int dir = 0;
                for (int i = 1; i <= n; i++)
                {
                    nxt[i] = i + 1;
                    lst[i] = i - 1;
                }
                nxt[n + 1] = n + 1;
                lst[n + 1] = n;
                lst[0] = 0;
                nxt[0] = 1;
                long long l = n + 1, r = -1;
                while (cnt <= 1005)
                {
                    if (dir == 0)
                    {
                        ry = upper_bound(place_ind, place_ind + n + 2, y) - place_ind - 1;
                        r_time -= place_ind[nxt[ry]] - y;
                        if (r_time < 0)
                            break;
                        y = place_ind[nxt[ry]];
                        if (b >= a[nxt[ry]])
                        {
                            b += a[nxt[ry]];
                            l = min(l, nxt[ry]);
                            r = max(r, nxt[ry]);
                            ry = nxt[ry];
                            nxt[lst[ry]] = nxt[ry];
                            lst[nxt[ry]] = lst[ry];
                        }
                        else
                            dir = 1;
                    }
                    else
                    {
                        ry = lower_bound(place_ind, place_ind + n + 2, y) - place_ind;
                        r_time -= y - place_ind[lst[ry]];
                        if (r_time < 0)
                            break;
                        y = place_ind[lst[ry]];
                        if (b >= a[lst[ry]])
                        {
                            b += a[lst[ry]];
                            l = min(l, lst[ry]);
                            r = max(r, lst[ry]);
                            ry = lst[ry];
                            nxt[lst[ry]] = nxt[ry];
                            lst[nxt[ry]] = lst[ry];
                        }
                        else
                            dir = 0;
                    }
                    cnt++;
                }
                cout << b << " ";
           }
           cout << endl;
       }
    }
    return 0;
}
