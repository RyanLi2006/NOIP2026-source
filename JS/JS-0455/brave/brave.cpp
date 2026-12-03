#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 5e5 + 5;

ll c,t;
ll a[N],x[N];
bool vis[N];

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> c >> t;
    while(t --){
        ll n,q;
        memset(x,0,sizeof x);

        cin >> n >> q;
        ll max_x = 0,min_x = 0;
        for(ll i = 1;i <= n;i ++) cin >> a[i];
        for(ll i = 1;i <= n;i ++){
            ll p;cin >> p;
            x[p] = a[i];
            if(i == 1) min_x = p;
            if(i == n) max_x = p;
        }

        while(q --){
            memset(vis,0,sizeof vis);
            ll b,y,r;
            cin >> b >> y >> r;
            r += 1;
            ll d = 1,cnt = 0;
            if(y > max_x){cout << b << ' ';continue;}
            if(y < min_x){r += y,y = 0;}
            while(r --){
                if(x[y] > 0){
                    if(vis[y]) continue;
                    if(b < x[y]){d *= -1;cnt ++;
                        if(cnt >= 2)  break;
                    }
                    else if((b >= x[y])){b += x[y];vis[y] = 1;}
                }
                y += 1 * d;
                if(cnt >= 4)  break;
                if( (y > max_x && d > 0) || (y < min_x && d < 0)) break;
            }
            cout << b << ' ';
        }
         cout << '\n';
    }
    return 0;
}

/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/
