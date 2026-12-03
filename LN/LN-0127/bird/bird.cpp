#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,n,p,ans;
ll a[5001],vis[5001],b[5001];
ll e=1e9+7;
map<string,ll>mp;
ll f(ll x,ll y){
    ll u=x,u1=1;
    while(y){
        if(y%2==1){
            u1*=u;
            u1%=e;
        }
        y/=2;
        u*=u;
        u%=e;
    }
    return u1;
}
void dfs(ll x){
    if(x==n+1){
        ll u=0;
        string s;
        for(int i=1;i<=n;i++){
            u+=vis[i];
            //cout<<vis[i]<<" ";
            s+=vis[i]+'0';
        }
        //cout<<endl;
        if(mp.find(s)==mp.end()){
            //cout<<"wef:"<<t<<endl;
            //cout<<"ig:"<<s<<endl;
            mp[s]++;
            ans+=f(p,u);
        }
        return;
    }
    dfs(x+1);
    ll g[5001]={};
    for(int r=1;r<=n;r++){
        for(int i=1;i<=r;i++){
            for(int j=r;j<=n;j++){
                for(int k=i;k<=j;k++){
                    g[k]=vis[k];
                    vis[k]=r;
                }
                dfs(x+1);
                for(int k=i;k<=j;k++){
                    vis[k]=g[k];
                }
            }

        }
    }
    return;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        mp.clear();
        ans=0;
        scanf("%lld%lld",&n,&p);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
            vis[i]=a[i];
        }
        dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}
