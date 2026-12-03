#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=600005;
ll c,t;
ll n,q;
ll a[N];
ll b,y,r,R;
ll ans=0;
map<ll,ll> vis;
map<ll,ll>x;
ll ta[N];map<ll,ll>tx;
ll dfs(ll wz,ll gj,ll sj,ll fx){
    if(sj<0){
        return gj;
    }
    if(x[wz]==0){
        return dfs(wz+fx,gj,sj-1,fx);
    }
    if(gj>=x[wz]){
        return dfs(wz+fx,gj+x[wz],sj-1,fx);
    }else{
        if(fx==1)return dfs(wz-1,gj,sj-1,-1*fx);
        else return dfs(wz+1,gj,sj-1,-1*fx);
    }
    //cout<<gj<<endl;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld %lld",&c,&t);
    while(t--){
        scanf("%lld %lld",&n,&q);
        for(int i=1;i<=n;i++){
            ll T;
            scanf("%lld",&T);
            ta[i]=T;
        }
        for(int i=1;i<=n;i++){
            ll T;
            scanf("%lld",&T);
            tx[T]=ta[i];
        }
        for(int i=1;i<=n;i++){
            x[tx[i]]=ta[i];
            //cout<<x[tx[i]]<<endl;
        }
        while(q--){
            ll b,y,r;
            scanf("%lld %lld %lld",&b,&y,&r);
            printf("%lld ",dfs(y,b,r,1));
        }
        printf("\n");
    }
    return 0;
}
