#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e6+5;
const ll INF=2e18;
int n,q;
int a[N],v[N],x[N];
bool vis[N];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>v[i];
    for(int i=1;i<=n;i++) a[i]=v[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    for(int j=1;j<=q;j++){
        int y; ll b,r;
        cin>>b>>y>>r;
        int d=1;
        for(int i=1;i<=n;i++) vis[i]=0;
        for(int i=1;i<=n;i++) a[i]=v[i];
        int p=upper_bound(x+1,x+n+1,y)-x;
        r-=(x[p]-y);
        while(r>=0){
            if(p>n||p<1) break;
            if(b>=a[p]){
                b+=a[p];
                a[p]=0;
            }else{
                d=((d==1)?-1:1);
                if(vis[p]) break;
                vis[p]=1;
            }
            p+=d;
            r-=abs(x[p]-x[p-d]);
        }
        cout<<b<<" ";
    }
    cout<<"\n";
    return ;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int c,T=1; cin>>c>>T;
    while(T--) solve();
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
*/
