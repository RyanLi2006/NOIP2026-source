#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
const int N=5010;
int a[N];
int b[N];
int c,_;
int n;
long long p;
bool dp[2][N][N];
void add(int x){
    if(b[x]<n) b[x]++;
    else{
        b[x]=0;
        add(x-1);
    }
    return;
}
vector<int> ji;
bool chk(){
    for(int i=1;i<=n+1;i++) dp[0][i][i-1]=dp[1][i][i-1]=1;
    for(int i=1;i<=n;i++){
        dp[0][i][i]=dp[1][i][i]=0;
        if(b[i]==a[i]) dp[0][i][i]=1;
        if(b[i]==i) dp[0][i][i]=dp[1][i][i]=1;
    }
    for(int len=2;len<=n;len++){
        for(int l=1;l+len-1<=n;l++){
            int r=l+len-1;
            dp[0][l][r]=dp[1][l][r]=0;
            for(int k=l;k<r;k++){
                dp[1][l][r]|=(dp[1][l][k]&dp[1][k+1][r]);
                dp[0][l][r]|=(dp[0][l][k]&dp[0][k+1][r]);
            }
            if(b[l]==b[r] && b[r]<=r && l<=b[r]){
                ji.clear();
                for(int k=l;k<=r;k++) if(b[k]==b[l]) ji.push_back(k);
                bool vis=1;
                for(int k=0;k<(int)ji.size()-1;k++) vis&=dp[1][ji[k]+1][ji[k+1]-1];
                dp[1][l][r]|=vis;
            }
            dp[0][l][r]|=dp[1][l][r];
        }
    }
    return dp[0][1][n];
}
long long mi(long long x,long long k){
    if(k==0) return 1;
    long long y=mi(x,k/2);
    y=y*y%mod;
    if(k&1) y=y*x%mod;
    return y;
}
long long f[N][N];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&_);
    while(_--){
        scanf("%d%lld",&n,&p);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        if(c<=2){
            long long ans=0;
            for(int i=0;i<=n;i++) b[i]=0;
            while(!b[0]){
                if(chk()){
                    long long vis=0;
                    for(int i=1;i<=n;i++) vis+=b[i];
                    vis=mi(p,vis);
                    ans+=vis;
                    ans%=mod;
                }
                add(n);
            }
            printf("%lld\n",ans);
        }else if(c==3){
            f[0][0]=1;
            for(int i=1;i<=n;i++){
                for(int j=1;j<=n;j++){
                    f[i][j]=0;
                    for(int k=0;k<i;k++){
                        for(int r=0;r<j;r++){
                            if(k && r==0) continue;
                            f[i][j]+=f[k][r]*mi(p,(i-k)*j)%mod;
                            f[i][j]%=mod;
                        }
                    }
                }
            }
            long long ans=0;
            for(int i=1;i<=n;i++) (ans+=f[n][i])%=mod;
            printf("%lld\n",ans);
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}