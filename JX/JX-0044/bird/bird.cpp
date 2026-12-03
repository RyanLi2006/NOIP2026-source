#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+2,mod=1e9+7;
struct stu{int x,l,r;}a[N];
int tot=0,x[N],y[N],vis[N];
ll qpow(ll a,int b){
    ll res=1;
    while(b){
        if(b&1) res=res*a%mod;
        a=a*a%mod,b>>=1;
    }
    return res;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,p;
        cin>>n>>p;tot=0;
        for(int i=1;i<=n;i++){
            for(int j=i;j<=n;j++){
                for(int k=i;k<=j;k++){
                    a[++tot]={k,i,j};
                }
            }
        }
        memset(vis,0,sizeof(vis));
        for(int i=1;i<=n;i++) cin>>x[i];
        tot++;
        ll ans=0;
        for(int s=0;s<pow(tot,n);s++){
            int d=s;
            for(int i=1;i<=n;i++) y[i]=x[i];
            for(int i=1;i<=n;i++){
                int nw=d%tot;
                if(nw){
                    stu tmp=a[nw];
                    for(int j=tmp.l;j<=tmp.r;j++){
                        y[j]=tmp.x;
                    }
                }
                d/=tot;
            }
            int sum=0,id=0;
            for(int i=1;i<=n;i++){
                sum+=y[i];
                id=id*10+y[i];
            }
            if(!vis[id]){
                vis[id]=1;
                ans=(ans+qpow(p,sum));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}