#include<bits/stdc++.h>
using namespace std;
#define reg register
#define dmemset(x,val) memset(x,val,sizeof(x))
typedef long long lli;
int n,a[5005],b[5005];
lli p;
#define MOD 1000000007LL
inline lli pow_mod(reg lli x,reg lli y){
    reg lli re=1;
    while(y){
        if(y&1){
            re=re*x%MOD;
        }
        x=x*x%MOD;
        y>>=1;
    }
    return re;
}
lli sum[5005],dp[5005][5005];
bool check(){
    for(reg int i=1;i<=n;i++){
        if(a[i]<i){
            for(reg int j=a[i];j<i;j++){
                if(a[j]>=i){
                    return 0;
                }
            }
        }else if(a[i]>i){
            for(reg int j=i+1;j<=a[i];j++){
                if(a[j]<=i){
                    return 0;
                }
            }
        }
    }
    return 1;
}
set<vector<int> >mp;
 lli ans=0;
void dfs(reg int dian,reg int lst){
    if(lst==n){
        return;
    }
    for(reg int len=1;len<=n;len++){
        for(reg int i=lst+1,j=i+len-1;j<=n;i++,j++){
            for(reg int k=i;k<=j;k++){
                for(reg int l=i;l<=j;l++){
                    a[l]=k;
                }
                if(mp.count(vector<int>(a+1,a+n+1))==0){
                    mp.insert(vector<int>(a+1,a+n+1));
                    reg int he=0;
                    for(reg int l=1;l<=n;l++){
                        he+=a[l];
                    }
                    ans=(ans+pow_mod(p,he))%MOD;
                }
                dfs(dian+1,j);
                for(reg int l=i;l<=j;l++){
                    a[l]=b[l];
                }
            }
        }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        for(reg int i=1;i<=n;i++){
            cin>>a[i];
            sum[i]=a[i]+sum[i-1];
        }
        memcpy(b,a,sizeof(a));
        if(n<=114514){
            mp.clear();
            mp.insert(vector<int>(a+1,a+n+1));
            ans=pow_mod(p,sum[n]);
            dfs(1,0);
            cout<<ans<<"\n";
        }
//        if(p==1){
//            dp[0]=1;
//            for(reg int i=1;i<=n;i++){
//                dp[i]=(dp[i-1]+(a[i]==i?i-1+i-1:i+i-1))%MOD;
////                for(reg int j=1;j<i;j++){
////                    dp[i]=(dp[i]+)
////                }
////                for(reg int j=0;j<i;j++){
////                    dp[i]=dp[j]
////                }
//            }
//            cout<<dp[n]<<"\n";
//        }
    }
    return 0;
}
