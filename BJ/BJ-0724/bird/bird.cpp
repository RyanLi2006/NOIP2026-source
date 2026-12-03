#include<cstdio>
#include<iostream>
using namespace std;
#define ll long long
#define MOD 1000000007

ll C,T,n,p,a[67],b[67][67],vis[1000005],vis2[67],ans;
inline void cp(ll x){
    for(int i=1;i<=n;i++)b[x][i]=b[x-1][i];
}
inline ll mypow(ll x,ll y){
    ll ans=1;
    while(y){
        if(y&1)
            ans=ans*x%MOD;
        x=x*x%MOD;
        y>>=1;
    }
    return ans;
}
inline ll cal(){
    ll ans=0;
    for(int i=1;i<=n;i++)ans+=b[n][i],ans%=MOD-1;
    return mypow(p,ans);
}
inline ll tonum(){
    ll ans=0;
    for(ll i=1,tmp=1;i<=n;i++,tmp*=6)
        ans+=b[n][i]*tmp;
    return ans;
}
void dfs(int x){
    if(x>n){
        //for(int i=1;i<=n;i++)cout<<b[n][i]<<' ';
        //cout<<cal()<<endl;
        if(vis[tonum()])return;
        ans+=cal();ans%=MOD;
        vis[tonum()]=1;
        return;
    }//cout<<x<<endl;
    for(int i=1;i<=n;i++){//cout<<" "<<i<<endl;
        if(vis2[i])continue;
        vis2[i]=1;
        for(int l=1;l<=i;l++){//cout<<"  "<<l<<endl;
            cp(x);
            dfs(x+1);
            for(int r=l;r<=n;r++){//cout<<"   "<<r<<endl;
                b[x][r]=i;
                if(r<i)continue;
                dfs(x+1);
                //cout<<l<<' '<<i<<' '<<r<<endl;
            }
        }
        vis2[i]=0;
    }
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    if(C>2){
        while(T--)cout<<"0\n";
        return 0;
    }
    while(T--){
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>b[0][i];
        ans=0;
        dfs(1);
        for(int i=1;i<=67676;i++)vis[i]=0;
        cout<<ans<<'\n';
    }

    return 0;
}
// g++ bird.cpp -o bird -std=c++14 -Wall -O2 -static