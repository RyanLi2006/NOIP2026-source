#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=20;
const int mod=1e9+7;
int n,p;
int a[N];
int dp[N];
ll ans=0;
inline void solve1(){
    ;
}
int b[10],z[10];
inline int kuai(int a,int b){
    int res=1;
    while(b){
        if(b&1)res=1ll*res*a%mod;
        a=1ll*a*a%mod;
        b>>=1;
    }
    return res;
}
void dfs(int i){
    if(i>n){
        memset(z,0,sizeof z);
        for(int j=1;j<=n;++j){
            if(b[j]==a[j]) z[j]=1;
        }
        for(int t=1;t<=6;++t){
            for(int j=1;j<=n;++j){
                if(z[j]==0){
                    if(b[j]<j){
                        for(int k=b[j];k<j;++k) z[k]=0;
                    }
                    else{
                        for(int k=j+1;k<=b[j];++k) z[k]=0;
                    }
                }
            }
        }
        int f=0;
        for(int j=1;j<=n;++j){
            if(z[j])continue;
            for(int k=1;k<j;++k){
                if(z[k])continue;
                if(b[k]>=j&&b[j]<=k)f=1;
            }
        }
        if(f==0){
            int s=0;
            for(int j=1;j<=n;++j)s+=b[j];//,cout<<b[j]<<" ";
            ans+=kuai(p,s);
            ans%=mod;
            //cout<<ans<<"??\n";
        }
        return;
    }
    for(int j=0;j<=n;++j){
        if(a[i]!=0&&j==0)continue;
        b[i]=j;
        dfs(i+1);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        ans=0;
        for(int i=1;i<=n;++i)cin>>a[i];
        if(c<=2){
            dfs(1);
            cout<<ans<<"\n";
        }
        //if(c==3)solve1();
    }
    return 0;
}
