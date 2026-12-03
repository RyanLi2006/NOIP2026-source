#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500005],b[500005];
long long pre[500005];
vector<long long> v1,v2;
void solve(){
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) cin >> b[i];
    if (c > 9) for (int i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i];
    if (c >= 15 && c <= 17){
        long long s = 0,x = 0;
        for (int i = 1; i <= n; i++){
            if (a[i] > x){
                v1.push_back(s);
                v2.push_back(i - 1);
                s += a[i] - x;
                x = a[i];
            }
            else x += a[i];
        }
        v1.push_back(s);
        v2.push_back(n);
        for (long long x,p,t; q--; ){
            cin >> x >> p >> t;
            int p1 = upper_bound(b + 1,b + n + 1,p + t) - b - 1,p2 = v2[upper_bound(v1.begin(),v1.end(),x) - v1.begin() - 1];
            cout << pre[min(p1,p2)] << ' ';
        }
        cout << '\n';
        return;
    }
    for (long long x,p,t,f,l,r,s; q--; ){
        cin >> x >> p >> t;
        int tmp = upper_bound(b + 1,b + n + 1,p) - b;
        if (tmp > n || b[tmp] - p > t){
            cout << x << ' ';
            continue;
        }
        t -= b[tmp] - p;
        p = tmp;
        f = 1;
        r = p;
        l = p - 1;
        s = 0;
        while (p && p <= n && t >= 0 && (c <= 9 || x < 30)){
            if (a[p] <= x) x += a[p];
            else{
                if (s) break;
                f = !f;
            }
            if (f){
                if (p == r){
                    s = 0;
                    t -= b[++r] - b[p++];
                }
                else{
                    s = 1;
                    t -= b[r] - b[l];
                    p = r;
                }
            }
            else{
                if (p == l){
                    s = 0;
                    t -= b[p--] - b[--l];
                }
                else{
                    s = 1;
                    t -= b[r] - b[l];
                    p = l;
                }
            }
        }
        if (p && p <= n && t >= 0 && c > 9 && x >= 30){
            if (f){
                int pos = upper_bound(b + 1,b + n + 1,b[p] + t) - b;
                cout << x + pre[pos - 1] - pre[p - 1] << ' ';
            }
            else{
                int pos = lower_bound(b + 1,b + n + 1,b[p] - t) - b;
                cout << x + pre[p] - pre[pos - 1] << ' ';
            }
            continue;
        }
        cout << x << ' ';
    }
    cout << '\n';
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    for (cin >> c >> t; t--; ) solve();
    return 0;
}//暴力给的挺多，thx