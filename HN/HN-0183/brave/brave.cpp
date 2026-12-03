#include<bits/stdc++.h>

using namespace std;
using LL = long long;

const LL kMaxN = 2e5 + 5;

LL c, T, n, q, a[kMaxN], x[kMaxN], ret[kMaxN];

void solve2000()
{
    LL maxi = -1e9, mini = 1e9;
    cin >> n >> q;
    for(LL i = 1; i <= n; i++)
        cin >> a[i];
    for(LL i = 1; i <= n; i++)
        cin >> x[i], mini = min(mini, x[i]), maxi = max(maxi, x[i]);
    for(LL b, y, t; q; q--)
    {
        cin >> b >> y >> t;
        LL s = lower_bound(x + 1, x + 1 + n, y) - x;
        LL target[2]; target[0] = s - 1, target[1] = s;
        LL facing = 1; LL cnt = 0;
        for(; t; )
        {
            LL tp = x[target[facing]], f = a[target[facing]];
            if(abs(tp - y) > t)
            {
                t = 0;
                break;
            }
            if(y > maxi && facing == 1)
            {
                t = 0;
                break;
            }
            if(y < mini && facing == 0)
            {
                t = 0;
                break;
            }
            t -= abs(tp - y); y = tp;
            if(f <= b)
            {
                b += f, target[facing] += (facing == 0 ? -1 : 1); cnt = 0;
                if(target[facing] <= 0 || target[facing] >= n + 1)
                    break;
            }
            else
                facing ^= 1, cnt++;
            if(cnt == 2)
                break;
        }
        cout << b << " ";
    }
    cout << "\n";
}

LL s1[kMaxN], s2[kMaxN], S[kMaxN];
LL f[kMaxN][25], f2[kMaxN][25];

LL getST1(LL l, LL r)
{
    LL t = __lg(r - l + 1);
    return max(f[l][t], f[r - (1 << t) + 1][t]);
}
LL getST2(LL l, LL r)
{
    LL t = __lg(r - l + 1);
    return max(f2[l][t], f2[r - (1 << t) + 1][t]);
}
bool C1(LL b, LL t, LL l, LL r)
{
    return (b >= getST1(l, r) + S[l - 1] && t >= x[r] - x[l])
}
bool C2(LL b, LL t, LL l, LL r)
{
    return (b >= getST2(l, r) + S[r] && t >= x[r] - x[l])
}


void solve4()
{
    cin >> n >> q; LL mini = 1e9, maxi = -1e9;
    for(LL i = 1; i <= n; i++)
        cin >> a[i], S[i] = S[i - 1] + a[i], mini = min(mini, a[i]), maxi = max(maxi, a[i]);
    for(LL i = 1; i <= n; i++)
        cin >> x[i];
    for(LL i = 1; i <= n; i++)
    {
        s1[i] = S[i] - 2 * S[i - 1];
        s2[i] = 2 * S[i] - S[i - 1];
        f[i][0] = s1[i], f2[i][0] = s2[i];
    }
    for(LL j = 1; j < 20; j++)
        for(LL i = 1; i + (1 << j - 1) <= n; i++)
        {
            f[i][j] = max(f[i][j - 1], f[i + (1 << j - 1)][j - 1]);
            f2[i][j] = max(f2[i][j - 1], f2[i + (1 << j - 1)][j - 1]);
        }
    for(LL b, y, t; q; q--)
    {
        cin >> b >> y >> t;
        LL s = lower_bound(x + 1, x + 1 + n, y) - x;
        LL target[2]; target[0] = s - 1, target[1] = s;
        LL facing = 1; LL cnt = 0;
        if((s == n + 1) || (x[s] - y > t))
        {
            cout << b << " ";
            continue;
        }
        t -= x[s] - y, y = x[s];
        for(; t > 0; )
        {
            LL tp = x[target[facing]], f = a[target[facing]];
            if(target[facing] == 0 || target[facing] == n + 1)
                break;
            if(abs(tp - y) > t)
            {
                t = 0;
                break;
            }
            t -= abs(tp - y); y = tp;
            if(f <= b)
            {
                if(facing == 1)
                {
                    LL L = target[1], R = n;
                    while(L < R)
                    {
                        LL mid = L + R + 1 >> 1;
                        if(C1(b, t - abs(x[s] - x[target[facing]]), target[facing], mid))
                            L = mid;
                        else
                            R = mid - 1;
                    }
                    b += S[L] - S[target[1] - 1];
                    t -= 2 * abs(x[L + 1] - x[s]);
                    target[1] = L + 1;
                    if(L == n)
                        break;
                }
                else
                {
                    LL L = 1, R = target[0];
                    while(L < R)
                    {
                        LL mid = L + R >> 1;
                        if(C2(b, t - abs(x[s] - x[target[facing]]), mid, target[facing]))
                            R = mid;
                        else
                            L = mid + 1;
                    }
                    b += S[target[0]] - S[L - 1];
                    t -= 2 * abs(x[s] - x[L - 1]);
                    target[0] = L - 1;
                    if(L == 1)
                        break;
                }
                facing ^= 1;
                cnt = 0;
            }
            else
            {
                t -= abs(x[s] - x[target[facing]]) * 2;
                facing ^= 1, cnt++;
            }
            if(cnt == 2)
                break;
        }
        cout << b << " ";
    }
    cout << "\n";
}
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin.tie(0) -> sync_with_stdio(0);
    cin >> c >> T;
    for(LL i = 1; i <= T; i++)
    {
        if(c <= 9)
            solve2000();
        else
            solve4();
    }
    return 0;
}