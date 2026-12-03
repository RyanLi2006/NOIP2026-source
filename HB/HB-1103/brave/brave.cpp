#include <bits/stdc++.h>
using namespace std;
#define el '\n'
#define ll long long
const int N=1e5+10;
int c,t,n,q;
bool vis[N];
ll a[N],x[N];
ll b,y,r;
void solve(){
    cin >> n >> q;
    for(int i=1;i<=n;i++) cin >> a[i];
    for(int i=1;i<=n;i++) cin >> x[i];
    while(q--){
        bool flag=0;
        int now=1;
        cin >> b >> y >> r;
        memset(vis,0,sizeof(vis));
        while(r>0){
            r--;
            y+=now;
            int m=lower_bound(x+1,x+1+n,y)-x;
            if(m>0&&m<=n&&x[m]==y){
                if(!vis[m]&&b>=a[m]){
                    vis[m]=1;
                    b+=a[m];
                    flag=0;
                }
                else if(!vis[m]&&b<a[m]){
                    if(flag==1) break;
                    if(now==1) now=-1;
                    else now=1;
                    flag=1;
                }
            }
            else if(now==-1&&y<x[1]||now==1&&y>x[n]) break;
        }
        cout << b << " ";
    }
    cout << el;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> c >> t;
    while(t--){
        solve();
    }
    return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
100 2 1
*/
