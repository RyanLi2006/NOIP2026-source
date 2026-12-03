#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int c,t,n,q;
int a[5001],f[501][501][501];
long long ppow(int m,int d){
    long long res=1;
    for(int i=0;i<d;i++){
        res=res*m%mod;
    }
    return res;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                for(int k=1;k<=n;k++){
                    if(i==j&&i!=a[i])f[k][i][j]=1;
                    else f[k][i][j]=0;
                }
            }
        }
        for(int i=1;i<=n;i++)
            for(int l=1;l<=n;l++)
                for(int j=1;j<=i;j++){
                    int r=j+l-1;
                    if(r<i)continue;
                    f[i][l][r]+=(i==a[l])?0:f[j][l+1][r];
                }
        long long ans=0;
        for(int i=1;i<=n;i++)
            for(int j=1;j<=n;j++)
                ans=(ans+ppow(q,f[n][i][j]))%mod;
        cout<<ans<<endl;
    }
    return 0;
}
