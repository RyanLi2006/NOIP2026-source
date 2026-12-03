#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxn=5e5+10;
ll n,q,c,t,o[maxn],have[maxn];
const ll INF=1e9;
struct node{
    ll y,b,r;
}cha[maxn];
ll a[maxn],x[maxn],dis=1;

ll dfs(ll r,ll ad,ll att,ll dis,ll t){
    if(t>r)return att;
    if(have[ad] && att>=o[ad]){
        att+=o[ad];
        have[ad]=0;
    }else if(have[ad] && att<o[ad])dis=-dis;
    dfs(r,ad+dis,att,dis,t+1);
}

int main(){
    freopen("r","brave.in",stdin);
    freopen("w","brave.out",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(ll i=1;i<=n;i++)cin>>a[i];
        for(ll i=1;i<=n;i++){
            cin>>x[i];
            o[x[i]]=a[i];
            have[x[i]]=1;
        }

        for(ll i=1;i<=q;i++){
            cin>>cha[i].b>>cha[i].y>>cha[i].r;
        }
        for(ll i=1;i<=q;i++){
            int r=cha[i].r,y=cha[i].y,att=cha[i].b;
            cout<<dfs(r,y,att,1,0)<<'\n';

        }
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
4 5 1000 0000 0000 0000

*/
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/
