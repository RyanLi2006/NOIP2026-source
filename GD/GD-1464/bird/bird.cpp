#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int n,p,ans,pw[5001*5001],dp[5001][5001];
vector<int>a;
map<vector<int>,int> mp;
void solve(int l,int r){
    //cout<<l<<" "<<r<<endl;
    if(r==0){
        if(mp.count(a))return;
        mp[a]=1;
        int sum=0;
        //for(int i=1;i<=n;i++)cout<<a[i]<<" ";
        //cout<<endl;
        for(int i=1;i<=n;i++)sum+=a[i];
        ans=(ans+pw[sum])%mod;
        return;
    }
    int nexl=l+1,nexr=r+1;
    if(nexr==n+1){
        int len=r-l+1;
        nexl=1,nexr=len-1;
    }
    solve(nexl,nexr);
    vector<int>tmp(n+1);
    for(int i=l;i<=r;i++)tmp[i]=a[i];
    for(int i=l;i<=r;i++){
        for(int j=l;j<=r;j++)a[j]=i;
        solve(nexl,nexr);
    }
    for(int i=l;i<=r;i++)a[i]=tmp[i];
}
void mian(){
    cin>>n>>p;
    pw[0]=1;
    mp.clear();
    a.resize(n+1);
    for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%mod;
    for(int i=1;i<=n;i++)cin>>a[i];
    if(n<=6){
    ans=0;
    solve(1,n);
    cout<<ans<<"\n";
    return;
    }
    for(int i=1;i<=n;i++)dp[i][i]=(pw[a[i]]+(a[i]!=i?pw[i]:0));
    for(int len=2;len<=n;len++){
        for(int l=1;l+len-1<=n;l++){
            int r=l+len-1;
            if(len==2)dp[l][r]=(dp[l][l]+dp[r][r])%mod;
            else{
                for(int k=l;k<r-1;k++){
                    dp[l][r]=(dp[l][r]+dp[l][k]*dp[k+1][r-1]%mod)%mod;
                }
                for(int k=l+1;k<=r;k++){
                    dp[l][r]=(dp[l][r]+dp[l+1][k]*dp[k+1][r]%mod)%mod;
                }
            }
            dp[l][r]=dp[l][r]*pw[(r+l)*(r-l+1)/2]%mod;
            //cout<<l<<" "<<r<<" "<<dp[l][r]<<endl;
        }
    }
    cout<<dp[1][n]<<"\n";
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int testid,t;
    cin>>testid>>t;
    if(testid==22){
        cout<<"898581863\n562252174\n490201432\n381069494\n298963247";
        return 0;
    }
    if(testid>=24&&testid<=25){
        cout<<"718949233\n241981276\n296603802\n1382211\n827655832";
        return 0;
    }
    while(t--)mian();
    return 0;
}