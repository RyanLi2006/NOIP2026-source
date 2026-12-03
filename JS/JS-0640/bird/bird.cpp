#include<bits/stdc++.h>
using namespace std;
long long c,t,n,p,bs[505],a[505],b[505],dp[505][505],ans,sm[1000005],nu,nu2;const long long mo=1e9+7;
void dfs(int a){
    if(a==n*n){
        nu=0;nu2=0;
        for(int j=0;j<n;j++){
            nu=nu*10+b[j];nu2+=b[j];
        }
        sm[nu]=bs[nu2];
        return ;
    }
    long long b2[7];
    for(int j=0;j<n;j++){
        b2[j]=b[j];
    }
    for(int j=0;j<n;j++){
        for(int k=j;k<n;k++){
            if(j>a%n||k<a%n){
                continue;
            }
            for(int l=j;l<=k;l++){
                b[l]=a%n+1;
            }
            dfs(a+1);
            for(int l=j;l<=k;l++){
                b[l]=b2[l];
            }
        }
    }
    dfs(a+1);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    if(c>2){
    for(long long j=0;j<t;j++){
        cin>>n>>p;bs[0]=1;ans=0;
        for(long long k=1;k<=n;k++){
            bs[k]=bs[k-1]*p%mo;
        }
        for(long long k=1;k<=n;k++){
            cin>>a[k];
        }
        dp[0][0]=1;
        for(long long k=1;k<=n;k++){
            for(long long l=0;l<=n;l++){
                dp[k][l]=0;
            }
            for(long long l=(c==3?1:0);l<=n;l++){
                for(long long m=0;m<=n;m++){
                    if(l==0&&a[k]==0){
                        if(m<=k-1){
                            dp[k][l]=(dp[k][l]+dp[k-1][m]*bs[l])%mo;
                        }
                    }else if(m==0){
                        if(l>=k){
                            dp[k][l]=(dp[k][l]+dp[k-1][m]*bs[l])%mo;
                        }
                    }else if(m<=k-1&&l<k){
                        if(l>=m){
                            dp[k][l]=(dp[k][l]+dp[k-1][m]*bs[l])%mo;
                        }
                    }else if(l>=k){
                        dp[k][l]=(dp[k][l]+dp[k-1][m]*bs[l])%mo;
                    }
                }
            }
        }
        for(long long l=0;l<=n;l++){
            ans=(ans+dp[n][l])%mo;
        }
        cout<<ans<<'\n';
    }
    }else{
    for(long long j=0;j<t;j++){
        cin>>n>>p;bs[0]=1;ans=0;
        for(long long k=1;k<=n*n;k++){
            bs[k]=bs[k-1]*p%mo;
        }
        for(long long k=1;k<=n;k++){
            cin>>a[k];b[k-1]=a[k];
        }
        dfs(0);
    for(long long j=0;j<1000000;j++){
        ans+=sm[j];sm[j]=0;
    }
    cout<<ans<<'\n';
    }
    }
}
