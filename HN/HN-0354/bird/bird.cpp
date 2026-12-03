#include<bits/stdc++.h>
#define i32 signed
#define i64 long long
#define int i64
#define pii pair<int,int>
#define mod 1000000007ll
using namespace std;
const int N=5000+5;
int n,p;
int pw[N];
int sm[N];
int a[N];
int f[N][N];
i32 main(){
    freopen("bird.in" ,"r",stdin );
    freopen("bird.out","w",stdout);
    cin.tie(0),cout.tie(0)->sync_with_stdio(0);
    int C,T;cin>>C>>T;
    while(T--){
        cin>>n>>p;
        pw[0]=1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            pw[i]=pw[i-1]*p%mod;
            sm[i]=(sm[i-1]+pw[i])%mod;
        }
        for(int i=1;i<=n;i++){
            for(int j=0;j<=n;j++){
                f[i][j]=0;
            }
        }
        f[0][0]=1;
        for(int i=1;i<=n;i++){
            f[i][0]=f[i-1][0]*sm[i]%mod;
            f[i][0]=(f[i][0]+(a[i-1]==i?
                    (f[i-1][i]-f[i-2][i]*pw[i]%mod+mod)%mod:
                    f[i-1][i])*pw[i]%mod)%mod;
            if(a[i-1]>i)
            f[i][0]=(f[i][0]+f[i-2][0]*pw[a[i-1]]%mod*pw[i]%mod)%mod;
            if(a[i-1]==i)
            f[i][0]=(f[i][0]+f[i-2][0]*pw[a[i-1]]%mod*sm[i-1]%mod)%mod;
            // cerr<<f[i][0]<<" ";
            for(int j=i+1;j<=n;j++){
                f[i][j]=(
                    f[i-1][0]*pw[j]%mod+
                    f[i-1][i]*pw[j]%mod+
                    (a[i-1]==j?
                    (f[i-1][j]-f[i-2][j]*pw[j]%mod+mod)%mod:
                    f[i-1][j])*pw[j]%mod)%mod;
                if(a[i-1]>i&&a[i-1]!=j)
                f[i][j]=(f[i][j]+f[i-2][0]*pw[a[i-1]]%mod*pw[j]%mod)%mod;
            }
            if(!a[i])f[i][0]=(f[i][0]+f[i-1][0]%mod)%mod;
        }cout<<f[n][0]<<"\n";
    }
    return 0;
}
//T3 10:39-