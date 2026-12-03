#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N=5002,p=1e9+7;
int a[N];
int b[N];
int pw[N];
int n,l;
int ans;
int qpow(int a,int b){
    int s=1;
    while(b){
        if(b&1) s=1ll*s*a%p;
        a=1ll*a*a%p;b>>=1;
    }
    return s;
}

int dp[N][260][12];

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    //ios::sync_with_stdio(false);cin.tie(0);
    int c,t;cin>>c>>t;
    for(int tt=1; tt<=t; tt++){
        cin>>n>>l;pw[0]=1;
        for(int i=1; i<=n*n; i++) pw[i]=1ll*pw[i-1]*l%p;
        //for(int i=1; i<=n; i++) cin>>a[i];
        ans=0;memset(dp,0,sizeof dp);dp[0][0][1]=1;
        for(int i=1; i<=n; i++){
            for(int j=1; j<=9; j++){
                for(int l=j; l<=9; l++){
                    for(int k=j; k<=n*n; k++){
                        dp[i][k][l]=(dp[i][k][l]+dp[i-1][k-l][j])%p;
                    }
                }
            }
        }
        for(int i=1; i<=n*n; i++){
            for(int j=1; j<=9; j++){
                if(dp[n][i][j]) ans+=pw[i];
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
