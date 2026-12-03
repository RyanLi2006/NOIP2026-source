#include<bits/stdc++.h>
using namespace std;
const int mod = 1000000007,ph = 1000000006;
int qp[10004];
int n;
int c,t;
int a[10004];
int p;
long long f[105][105][105];
long long f1[105][105];
long long ans[10005];
int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        qp[0]=1;
        for(int i=1;i<=n;i++){
            qp[i]=1ll*qp[i-1]*p%mod;
        }
        // if(n<=6){

        //     anss=0;
        //     dfs(1);
        //     cout<<anss<<'\n';
        //     continue;
        // }
        
        for(int i=0;i<=n;i++){
            for(int j=0;j<=n;j++){
                for(int k=0;k<=n;k++){
                    f[i][j][k]=0;
                }
            }
        }
        for(int i=1;i<=n;i++){
            f[i][i][i]=qp[i];
        }
        for(int l=2;l<=n;l++){
            for(int i=1;i<=n;i++){
                int j=i+l-1;
                for(int ys=i;ys<=j;ys++){
                    for(int dq=i;dq<=j;dq++){
                        long long ans=qp[ys];
                        if(dq!=i){
                            ans=ans*f1[i][dq-1]%mod;
                        }if(dq!=j){
                            ans=ans*f1[dq+1][j]%mod;
                        }f[i][j][ys]=ans;
                    }
                    f1[i][j]+=f[i][j][ys];
                }f1[i][j]%=mod;
            }
        }ans[0]=1;
        for(int i=1;i<=n;i++){
            ans[i]=0;
            ans[i]+=a[i-1];
            for(int j=i-2;j>=0;j--){
                ans[i]+=ans[j]*f1[j+1][i-1]%mod;
            }ans[i]%=mod;
        }cout<<ans[n]<<'\n';
        
    }
    return 0;
}
//big#Surprise@26
/*
0 1
3 1
2 1 0

0 3
1 2 
0 
2 2
1 2
3 1 
2 1 0
*/