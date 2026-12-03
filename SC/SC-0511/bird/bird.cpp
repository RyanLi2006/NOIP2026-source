#include<bits/stdc++.h>
using namespace std;
const int N=5009,Q=1000000007;
int c,_,n,p,a[N],tmp[7],vis[1000009],q[1000009],ql,qr,ans,mxc;
int encode(){
    int code=0,s=1;
    for(int i=1;i<=n;i++)code+=s*a[i],s*=(n+1);
    return code;
}
void decode(int x){
    for(int i=1;i<=n;i++)a[i]=x%(n+1),x/=(n+1);
}
int pw(int x,int y){
    int res=1;
    for(;y;y>>=1,x=1ll*x*x%Q)if(y&1)res=1ll*res*x%Q;
    return res;
}
void bfs(){
    ql=1,qr=0;
    q[++qr]=encode(),vis[q[qr]]=1;
    while(ql<=qr){
        int cod=q[ql++];
        mxc=max(mxc,cod);
        decode(cod);
        int su=0;
        for(int i=1;i<=n;i++)su+=a[i];
        ans=(ans+pw(p,su))%Q;
        // cout<<'\n';
        for(int l=1;l<=n;l++)
            for(int r=l;r<=n;r++)
                for(int x=l;x<=r;x++){
                    for(int i=l;i<=r;i++)tmp[i]=a[i],a[i]=x;
                    int co=encode();
                    if(!vis[co])vis[co]=1,q[++qr]=co;
                    for(int i=l;i<=r;i++)a[i]=tmp[i];
                }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    for(cin>>c>>_;_--;){
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(n<=6){ans=0,bfs(),cout<<ans<<'\n';for(int i=0;i<=mxc;i++)vis[i]=0;}
    }
}