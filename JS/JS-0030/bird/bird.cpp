#include<bits/stdc++.h>
#define pii pair<long long,long long>
#define pb push_back
#define mp make_pair
using namespace std;
const int mod1=1e9+7;
int c,t,n,now=1,bef=0;
long long p,cf[25000005];
int u[2][5005][4];
int a[5005],qz[5005];
inline void upd(int&x,int y){
    x+=y;
    if(x>=mod1)x-=mod1;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        memset(u,0,sizeof(u));
        cf[0]=1;
        for(int i=1;i<=n*n;i++){
            cf[i]=cf[i-1]*p%mod1;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i];
            qz[i]=qz[i-1]+a[i];
        }
        a[n+1]=0;
        long long ans=0;
        for(int i=0;i<=n;i++){
            swap(now,bef);
            memset(u[now],0,sizeof(u[now]));
            if(i){
                for(int j=0;j<=n;j++){
                    if(a[j]!=i){
                        if(j+1<i)upd(u[now][j+1][1],u[bef][j][0]*cf[i]%mod1);
                        if(j+1==i)upd(u[now][j+1][2],u[bef][j][0]*cf[i]%mod1);
                    }
                    if(j+1<i)upd(u[now][j+1][1],u[bef][j][1]*cf[i]%mod1);
                    if(j+1==i)upd(u[now][j+1][2],u[bef][j][1]*cf[i]%mod1);
                    if(j+1<i)upd(u[now][j+1][1],u[bef][j][2]*cf[i]%mod1);
                    if(j+1>=i)upd(u[now][j+1][2],u[bef][j][2]*cf[i]%mod1);
                }
                for(int j=0;j<=n;j++){
                    if(j+1<i)upd(u[now][j+1][1],u[now][j][1]*cf[i]%mod1);
                    if(j+1==i)upd(u[now][j+1][2],u[now][j][1]*cf[i]%mod1);
                    //cout<<u[now][j][1]<<" "<<u[now][j+1][2]<<"???\n";
                    upd(u[now][j+1][2],u[now][j][2]*cf[i]%mod1);
                    if(a[j+1]!=i&&a[j+1]!=j+1)upd(u[now][j+1][0],u[now][j][2]*cf[a[j+1]]%mod1);
                }
            }else{
                upd(u[now][0][2],1);
                if(a[1]!=1){
                    upd(u[now][1][0],cf[a[1]]);
                }
            }
            for(int j=1;j<=n;j++){
                if(a[j+1]!=j+1)upd(u[now][j+1][0],u[now][j][0]*cf[a[j+1]]%mod1);
            }
            ans+=u[now][n][0]+u[now][n][2];
            for(int j=0;j<=n;j++){
                for(int k=0;k<4;k++)upd(u[now][j][k],u[bef][j][k]);
            }
            for(int j=0;j<=n;j++){
                //cout<<i<<" "<<j<<" "<<u[now][j][0]<<" "<<u[now][j][1]<<" "<<u[now][j][2]<<"\n";
            }
        }
        ans%=mod1;
        cout<<ans<<"\n";
    }
    return 0;
}//i dont know how to get any score
