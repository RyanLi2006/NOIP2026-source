/*
   ???
*/
#include<bits/stdc++.h>
#define int long long
#define pb push_back
#define fi first
#define se second
#define RG register
using namespace std;
const int MAXN=85,mod=1e9+7,MAXN2=200005;
int n,P,ans,a[MAXN];
int f[MAXN][MAXN*MAXN][MAXN][2];
int pw[MAXN2];
inline void add(int &x,int y){x=(x+y)%mod;}
void solve(){
    memset(f,0,sizeof(f));
    cin>>n>>P;pw[0]=1;ans=0;
    for(int i=1;i<MAXN2;i++)pw[i]=pw[i-1]*P%mod;
    for(int i=1;i<=n;i++)cin>>a[i];
    f[0][0][0][1]=1;int tmp;
    for(int i=1;i<=n;i++){
        for(int j=0;j<=n*n;j++){
            //00
            for(int k=1;k<=n;k++){
                tmp=f[i-1][j][k][0];
                if(tmp==0)continue;
                if(i==k)add(f[i][j+i][0][0],tmp);
                for(int _=i+(i==k);_<=n;_++)add(f[i][j+_][max(k,_)][0],tmp);
            }
            tmp=f[i-1][j][0][0];
            for(int _=1;_<=i;_++)add(f[i][j+_][0][0],tmp);
            for(int _=i+1;_<=n;_++)add(f[i][j+_][_][0],tmp);
            //10
            add(f[i][j+i][0][0],f[i-1][j][0][1]);
            for(int _=i+1;_<=n;_++)add(f[i][j+_][_][0],f[i-1][j][0][1]);
            //11,01
            if(a[i]==0)add(f[i][j][0][1],f[i-1][j][0][1]+f[i-1][j][0][0]);
        }
    }
    for(int i=0;i<=n*n;i++)for(int j=0;j<=n;j++)for(int k=0;k<=1;k++){
        add(ans,pw[i]*f[n][i][j][k]);
        //cout<<"! "<<i<<" "<<j<<" "<<k<<" "<<f[n][i][j][k]<<"\n";
    }
    cout<<ans<<"\n";
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int T;cin>>T>>T;
    while(T--)solve();
    return 0;
}
