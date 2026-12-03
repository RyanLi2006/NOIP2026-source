#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5003,p=1e9+7;
int oc,T,n,P,G,a[N],d[N],s,g[N*N],dp[N][N],ans;
bool b[N];
int pwo(int x,int y){
    int z=1;
    while(y){
        if(y&1)z=(ll)z*x%p;
        x=(ll)x*x%p,y>>=1;
    }
    return z;
}
int main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>oc>>T;
    while(T--){
        cin>>n>>P;g[0]=1;
        for(int i=1;i<=n*n;i++)g[i]=(ll)g[i-1]*P%p;
        for(int i=1;i<=n;i++)cin>>a[i],s+=a[i],d[i]=d[i-1]+a[i];
        if(n<=16){
            ans=0;
            int ib=1<<n-1;
            for(int x=0;x<ib;x++){
                int zz=0;
                for(int r=1;r<=n;r++)if(r==n||(x>>r-1)&1)++zz;
                for(int j=0;j<(1<<zz);j++){
                    for(int jj=1;jj<zz;jj++)if( ((j>>jj-1)&1)&&((j>>(jj+1)-1)&1) )continue;
                    int l=1,s0=1;int z0=1;
                    for(int r=1;r<=n;r++)if(r==n||(x>>r-1)&1){
                        int w=(((j>>z0-1)&1)?g[d[r]-d[l-1]]:g[0]);
                        for(int i=l;i<=r;i++){
                            if((a[l]==i&&l!=i)||(a[r]==i&&r!=i)||(l==i&&r==i))continue;
                            w+=g[i*(r-l+1)];
                            //cout<<x<<' '<<l<<' '<<r<<' '<<i*(r-l+1)<<'\n';
                        }
                        //cout<<x<<' '<<w<<'\n';
                        s0=(ll)s0*w%p;l=r+1;++z0;
                    }
                    ans=(ans+s0)%p;
                }
                
            }
            cout<<ans<<'\n';
            continue;
        }
        if(P==1){
            for(int i=1;i<=n;i++){
                for(int j=1;j<i;j++){
                }
            }
        }
    }
    return 0;
}////