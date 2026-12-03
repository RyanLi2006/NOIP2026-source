//g++ brave.cpp -o brave -std=c++14 -Wall -Wextra -Wshadow -fsanitize=address,undefined
//g++ brave.cpp -o brave -std=c++14 -O2 -static
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 5e5 + 10;
int c, t, n, q;
ll x[N], a[N], b, y, r;
ll lim[N], sum[N];//for st3
int vis[N];
void Cyrene(){
    while(t--){
        cin>>n>>q;
        for(int i = 1; i <= n; i++)cin>>a[i];
        for(int i = 1; i <= n; i++)cin>>x[i];
        sum[0] = 0;
        lim[0] = 0;
        for(int i = 1; i <= n; i++){
            sum[i] = sum[i-1] + a[i];
            lim[i] = max(a[i] - sum[i-1], 0ll);
        }
        for(int i = 1; i <= n; i++)
            lim[i] = max(lim[i-1], lim[i]);
        while(q--){
            cin>>b>>y>>r;
            int i1, i2;
            i1 = upper_bound(lim+1, lim+1+n, b) - lim - 1;
            i2 = upper_bound(x+1, x+n+1, r+y) - x - 1;
            int goal = min(i1, i2);
            cout<<b + sum[goal]<<' ';
        }
        cout<<'\n';
    }
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    if(c >= 15 && c <= 17){
        Cyrene();
        return 0;
    }
    while(t--){
        cin>>n>>q;
        for(int i = 1; i <= n; i++)cin>>a[i];
        for(int i = 1; i <= n; i++)cin>>x[i];
        while(q--){
            cin>>b>>y>>r;
            for(int i = 1; i <= n; i++)vis[i] = 0;
            if(y >= x[n]){
                //cerr<<"jump\n";
                cout<<b<<' ';
                continue;
            }
            x[0] = y;
            int st = upper_bound(x+1, x+n+1, y) - x;
            //cerr<<y<<" start:"<<x[st]<<'\n';

            int i = st, lst = 0, cnt = -1;
            bool state = 1;
            while(r >= 0){
                if(i < 1 || i > n)break;
                r -= abs(x[i] - x[lst]);
                if(r < 0)break;
                if(vis[i]){
                    lst = i;
                    if(state)i = i+1;
                    else i = i-1;
                    continue;
                }
                if(b >= a[i]){
                    cnt = 1;
                    vis[i] = 1;
                    b += a[i];
                }
                else if(b < a[i]){
                    if(cnt == 0)break;
                    cnt = 0;
                    state ^= 1;
                }
                lst = i;
                if(state)i = i+1;
                else i = i-1;
            }
            cout<<b<<' ';
            //cout.flush();
        }
        cout<<'\n';
    }
    return 0;
}