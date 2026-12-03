#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll C,T,n,p,a[5005],dp[85][85][6405],vis[85],ans,cnt,mod=1000000007;
ll qpow(ll A,ll B){
    ll ANS=1;
    while(B){
        if(B%2)ANS=ANS*A%mod;
        B/=2;A=A*A%mod;
    }
    return ANS;
}
void solve1(){
    for(int len=1;len<=n;len++){
        for(int i=1;i<=n-len+1;i++){
            int j=i+len-1;
            for(int k=i;k<=j;k++)dp[i][j][k*(j-i+1)]=1;
            if(len==1)dp[i][j][a[i]]=1;
            for(int k=i;k<j;k++){
                for(int ki=0;ki<=(k-i+1)*n;ki++){
                    for(int kj=0;kj<=(k-j+1)*n;kj++){
                        dp[i][j][ki+kj]=(dp[i][j][ki+kj]+dp[i][k][ki]*dp[k+1][j][kj])%mod;
                    }
                }
            }
            for(int k1=i+1;k1<j;k1++){
                for(int k2=k1;k2<j;k2++){
                    for(int kk=0;kk<=(k2-k1+1)*n;kk++){
                        for(int k=i;k<=j;k++){
                            dp[i][j][k*(k1-i+j-k2)+kk]=(dp[i][j][k*(k1-i+j-k2)+kk]+dp[k1][k2][kk])%mod;
                        }
                    }
                }
            }
        }
    }
}
void solve(){
    for(int i=0;i<=9;i++)vis[i]=0;
    if(n==1){
        vis[1]=1;
        vis[a[1]]=1;
    }else if(n==2){
        vis[2]=vis[3]=vis[4]=1;
        if(a[1]==0||a[2]==0)vis[a[1]+a[2]]++;
        if(a[1]==0)vis[a[1]+2]++;
        if(a[2]==0)vis[1+a[2]]++;
        if(a[1]==2&&a[2]==1)vis[3]++;
    }else if(n==3){
        vis[3]=1,vis[4]=2,vis[5]=3,vis[6]=2,vis[7]=3,vis[8]=2,vis[9]=1;
        if(a[1]||a[2]||a[3])vis[a[1]+a[2]+a[3]]++,vis[a[1]]++,vis[a[2]]++,vis[a[3]]++;
    }
    for(int i=0;i<=9;i++)ans=ans+qpow(p,i)*vis[i];
    ans%=mod;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(n<=3){
            solve();
        }else{
            solve1();
            for(int i=0;i<=n*n;i++)ans=(ans+dp[1][n][i]*qpow(p,i))%mod;
        }
        cout<<ans<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
