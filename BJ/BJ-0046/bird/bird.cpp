#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1000000007;
//#define endl "\n"
int n,p;
int a[5009];
int qzh[5009];
int dp[5009][5009];
int f[5009];
struct st{
    int a[19];
};
int hs(st x){
    int ans;
    ans=0;
    for(int i=n;i>=1;i--){
        ans=(n+1)*ans+x.a[i];
    }
    return ans;
}
map<int,bool> mp;
void bh(st t){
    if(mp[hs(t)]){
        return;
    }
    mp[hs(t)]=1;
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            for(int x=l;x<=r;x++){
                st aa;
                for(int i=1;i<=n;i++){
                    aa.a[i]=t.a[i];
                }
                for(int j=l;j<=r;j++){
                    aa.a[j]=x;
                }
                bh(aa);
            }
        }
    }
}
void __main(){
    cin>>n>>p;
    mp.clear();
    st ans;
    for(int i=1;i<=n;i++){
        cin>>ans.a[i];
    }
    bh(ans);
    int sum;
    sum=0;
    for(auto v:mp){
        int sm;
        sm=0;
        int cc;
        cc=v.first;
        for(int j=1;j<=n;j++){
            sm+=cc%(n+1);
            a[j]=cc%(n+1);
            cc/=(n+1);
        }
        int zz;
        zz=1;
        while(sm--){
            zz*=p;
            zz%=mod;
        }
            sum+=zz;

    }
    sum%=mod;
    cout<<sum<<endl;
}
void _main(){
    cin>>n>>p;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    qzh[0]=1;
    for(int i=1;i<=n;i++){
        qzh[i]=qzh[i-1]*p%mod;
    }
    for(int i=1;i<=n;i++){
        qzh[i]+=qzh[i-1];
        qzh[i]%=mod;
    }
    for(int len=1;len<=n;len++){
        for(int i=1;i<=n-len+1;i++){
            int j;
            j=i+len-1;
            if(i==j){
                dp[i][j]=(qzh[i]-qzh[i-1]+mod)%mod;
                continue;
            }
            dp[i][j]=dp[i+1][j]*((qzh[j]-qzh[i]+mod))%mod+dp[i][j-1]*((qzh[j-1]-qzh[i-1]+mod))%mod+dp[i+1][j-1]*(qzh[j-1]-qzh[i]+mod)%mod;
            dp[i][j]+=mod;
            dp[i][j]%=mod;
        }
    }
    f[0]=1;
    for(int i=1;i<=n;i++){
        f[i]=f[i-1]*(a[i]==0?1ll:(qzh[a[i]]-qzh[a[i]-1]+mod));
        f[i]%=mod;
        for(int j=1;j<=i;j++){
            f[i]+=f[j-1]*dp[j][i];
            f[i]%=mod;
        }
    }
    cout<<f[n]<<endl;
}
signed main(){
    std::ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    if(c<=2){
        while(t--){
            __main();
        }
    }else{
        while(t--){
            _main();
        }
    }
    return 0;
}
