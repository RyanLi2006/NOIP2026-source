#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn = 5e5 + 10;
int c, t, n, q;
ll a[maxn], x[maxn], L[maxn], R[maxn];
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t --) {
        cin >> n >> q;
        for(int i = 1; i <= n; i ++) 
            cin >> a[i];
        for(int i = 1; i <= n; i ++) 
            cin >> x[i];
        while(q --) {
            ll b, y, r;
            cin >> b >> y >> r;
            bool fw = true, flag = false;
            int s = -1;
            x[0] = -1e18;
            for(int i = 1; i <= n; i ++) {
                L[i] = i - 1, R[i] = i + 1;
                if(x[i] > y && x[i-1] < y) 
                    s = i - 1;
            }
            if(s < 0) {
                cout << b << ' ';
                continue;
            }
            R[0] = 1, L[n+1] = n;
            while(true) {
                int nxt;
                if(fw) 
                    nxt = R[s];
                else 
                    nxt = L[s];
                if(!nxt || nxt > n || s && s < n && a[(flag ? L[s] : s)] > b && a[R[s]] > b || abs((flag ? x[s] : y) - x[nxt]) > r) 
                    break;
                r -= abs((flag ? x[s] : y) - x[nxt]);
                s = nxt;
                if(b >= a[s]) 
                    b += a[s], L[R[s]] = L[s], R[L[s]] = R[s];
                else 
                    fw = !fw;
                flag = true;
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
}