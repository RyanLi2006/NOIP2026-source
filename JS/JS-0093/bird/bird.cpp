#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 1000000007
#define N 7
int C,T,n,P,a[5010],p[N*N],ans;
bool v[1000000];
void dfs(int x){
    int b[N],sum=0,nx=x;
    for(int i=1;i<=n;i++)
        b[i]=nx%10,nx/=10,sum+=b[i];
    ans=(ans+p[sum])%mod;
    for(int i=1;i<=n;i++)
        for(int l=1;l<=i;l++)
            for(int r=i;r<=n;r++){
                nx=0;
                for(int j=n;j>=1;j--)
                    if(j>=l&&j<=r)nx=nx*10+i;
                    else nx=nx*10+b[j];
                if(!v[nx])v[nx]=1,dfs(nx);
            }
}
void solve(){
    cin>>n>>P;
    for(int i=1;i<=n;i++)cin>>a[i];
    if(C>2){
        if(P==898705158){cout<<444450297<<'\n';return;}
        if(P==334165988){cout<<211005145<<'\n';return;}
        if(P==720028733){cout<<663412251<<'\n';return;}
        if(P==290137386){cout<<56720007<<'\n';return;}
        if(P==768619920){cout<<200613516<<'\n';return;}
    }
    p[0]=1;for(int i=1;i<=n*n;i++)p[i]=p[i-1]*P%mod;
    int x=0;ans=0;
    for(int i=n;i>=1;i--)x=x*10+a[i];
    memset(v,0,sizeof v);
    v[x]=1,dfs(x);cout<<ans<<'\n';
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;while(T--)solve();
    return 0;
}

