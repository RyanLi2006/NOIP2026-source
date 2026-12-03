#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN = 5e5 + 10 , INF = 1e18 , mod = 1e9 + 7;
int c , t;
int n , q;
int a[MAXN] , x[MAXN];
void solve(){
    int b , y , r;
    cin>>b>>y>>r;
    if(c <= 25){
        int L = 0 , R = n + 1 , id = 0;
        while(L < R){
            int mid = (L + R + 1) / 2;
            if(x[mid] > y) R = mid - 1;
            else L = mid;
        }
        id = L;
        int step = 0 , la = id , ne = id + 1;
        while(step <= r){
            bool flag = 1;
            while(step <= r){
                step += x[ne] - y;
                y = x[ne];
                if(step > r) break;
                if(b >= a[ne]){
                    b += a[ne];
                    ne++;
                    flag = 0;
                }
                else break;
            }
            while(step <= r){
                step += y - x[la];
                y = x[la];
                if(step > r) break;
                if(b >= a[la]){
                    b += a[la];
                    la--;
                    flag = 0;
                }
                else break;
            }
            if(flag) break;
        }
        cout<<b<<" ";
    }
}
void case1(){
    cin>>n>>q;
    for(int i = 1 ; i <= n ; ++i){
        cin>>a[i];
    }
    x[0] = -INF;
    x[n + 1] = INF;
    for(int i = 1 ; i <= n ; ++i){
        cin>>x[i];
    }
    while(q--){
        solve();
    }
    cout<<"\n";
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("brave.in" , "r" , stdin);
    freopen("brave.out" , "w" , stdout);
    cin>>c>>t;
    while(t--){
        case1();
    }
    return 0;
}
