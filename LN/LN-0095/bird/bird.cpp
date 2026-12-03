#include<bits/stdc++.h>
using ll=long long;
using ull=unsigned long long;
using i128=__int128_t;
using namespace std;
const int N=5e3+5;
const int MOD=1e9+7;
int c,T,n,p,a[N];
ll ans;
int main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    // if(c==3){

    // }
    if(c==1){
        while(T--){
            ans=0;
            cin>>n>>p;
            for(int i=1;i<=n;++i)cin>>a[i];
            if(n==0){cout<<p<<'\n';continue;}
            if(n==1){
                if(a[1]==0)ans=1+p;
                else ans=p;
                cout<<ans<<'\n';continue;
            }
            else if(n==2){
                if(a[1]==0&&a[2]==0)ans=(1+p+p*p%MOD+p*p%MOD+(p*p%MOD)*(p*p%MOD)%MOD)%MOD;
                else if(a[1]==0&&a[2]==1)ans=(p+2*p*p%MOD+(p*p%MOD)*p%MOD+(p*p%MOD)*(p*p%MOD)%MOD)%MOD;
                else if(a[1]==0&&a[2]==2)ans=(p*p%MOD+(p*p%MOD)*p%MOD+(p*p%MOD)*(p*p%MOD)%MOD)%MOD;
                else if(a[1]==1&&a[2]==0)ans=(p+p*p%MOD+(p*p%MOD)*p%MOD+(p*p%MOD)*(p*p%MOD)%MOD)%MOD;
                else if(a[1]==1&&a[2]==1)ans=(p*p%MOD+(p*p%MOD)*p%MOD+(p*p%MOD)*(p*p%MOD)%MOD)%MOD;
                else if(a[1]==1&&a[2]==2)ans=(p*p%MOD+(p*p%MOD)*p%MOD+(p*p%MOD)*(p*p%MOD)%MOD)%MOD;
                else if(a[1]==2&&a[2]==0)ans=(p+2*p*p%MOD+(p*p%MOD)*p%MOD+(p*p%MOD)*(p*p%MOD)%MOD)%MOD;
                else if(a[1]==2&&a[2]==1)ans=(p*p%MOD+2*(p*p%MOD)*p%MOD+(p*p%MOD)*(p*p%MOD)%MOD)%MOD;
                else if(a[1]==2&&a[2]==2)ans=(p*p%MOD+(p*p%MOD)*p%MOD+(p*p%MOD)*(p*p%MOD)%MOD)%MOD;
                cout<<ans<<'\n';continue;
            }
            ans=0;
            bool vis[4][4][4]{0};
            memset(vis,0,sizeof(vis));
            vis[a[1]][a[2]][a[3]]=1;
            vis[a[1]][a[2]][3]=1;
            vis[a[1]][2][a[3]]=1;
            vis[a[1]][2][2]=1;
            vis[a[1]][2][3]=1;
            vis[a[1]][3][3]=1;
            vis[1][a[2]][a[3]]=1;
            vis[1][a[2]][3]=1;
            vis[1][1][a[3]]=1;
            vis[1][1][1]=1;
            vis[1][1][2]=1;
            vis[1][1][3]=1;
            vis[1][2][a[3]]=1;
            vis[1][2][1]=1;
            vis[1][2][2]=1;
            vis[1][2][3]=1;
            vis[1][3][3]=1;
            vis[2][2][a[3]]=1;
            vis[2][2][1]=1;
            vis[2][2][2]=1;
            vis[2][2][3]=1;
            vis[2][3][3]=1;
            vis[3][2][2]=1;
            vis[3][2][3]=1;
            vis[3][3][3]=1;
            for(int i=0;i<=3;++i){
                for(int j=0;j<=3;++j){
                    for(int k=0;k<=3;++k){
                        if(vis[i][j][k]){
                            ll tans=1;
                            // cout<<"#"<<i<<' '<<j<<' '<<k<<'\n';
                            for(int m=1;m<=i+j+k;++m)tans=tans*p%MOD;
                            ans=(ans+tans)%MOD;
                        }
                    }
                }
            }
            cout<<ans<<'\n';
        }
        return 0;
    }
    while(T--){
        cin>>n>>p;
        for(int i=1;i<=n;++i)cin>>a[i];
        if(p==1){
            ans=1;
            for(int i=1;i<=n;++i){
                ll lans=0,rans=0;
                for(int r=i+1;r<=n;++r){
                    if(a[r]!=i)++rans;
                }
                for(int l=i-1;l>=1;--l){
                    if(a[l]!=i)++lans;
                }
                ans=(ans+lans+rans+lans*rans+(a[i]!=i))%MOD;
            }
            cout<<ans%MOD<<'\n';
        }
    }
    return 0;
}