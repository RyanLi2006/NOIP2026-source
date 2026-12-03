#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=18,mod=1000000007;
int n,p;
int a[N];
int pw[N];
int dp[1<<N],nw[1<<N];
int sum[N];
int calc(int l,int r){
    if(l>r) return 0;
    int res=sum[r]-sum[l-1];
    return (res<0?res+mod:res);
}
void solve(){
    scanf("%d%d",&n,&p);
    for(int i=0;i<n;i++)
        scanf("%d",&a[i]);
    pw[0]=1;
    for(int i=1;i<=n;i++)
        pw[i]=1ll*pw[i-1]*p%mod;
    sum[0]=1;
    for(int i=1;i<=n;i++)
        sum[i]=(sum[i-1]+pw[i])%mod;
    dp[0]=1;
    for(int i=0;i<n;i++){
        for(int s=0;s<(1<<(i+1));s++) nw[s]=0;
        for(int s=0;s<(1<<i);s++){
            nw[s]=(nw[s]+dp[s])%mod;
            for(int j=i-1;j>=0;j--){
                if(!((s>>j)&1)) break;
                nw[s|(1<<i)]=(nw[s|(1<<i)]+1ll*dp[s]*pw[j+1])%mod;
            }
        }
        for(int s=0;s<(1<<i);s++)
            nw[s|(1<<i)]=(nw[s|(1<<i)]+1ll*nw[s]*pw[i+1])%mod;
        for(int s=(1<<(i+1))-1;s>=(1<<i);s--){
            int t=s;
            int lst=i;
            int prod=1;
            for(int j=i-1;j>=0;j--){
                if((s>>j)&1) continue;
                prod=1ll*calc(lst+1,i+1)%mod*prod%mod;
                t|=(1<<j);
                nw[t]=(nw[t]+1ll*nw[s]*prod)%mod;
                lst=j;
            }
        }
        for(int s=0;s<(1<<(i+1));s++)
            dp[s]=nw[s];
    }
    ll res=0;
    for(int s=0;s<(1<<n);s++){
        bool bz=1;
        int cur=1;
        for(int i=0;i<n;i++){
            if((s>>i)&1) continue;
            if(a[i]==0) continue;
            int x=a[i]-1;
            if(x==i){
                bz=0;
                break;
            }
            if(x<i){
                bool bz2=1;
                for(int j=x;j<i;j++)
                    bz2&=((s>>j)&1);
                if(bz2){
                    bz=0;
                    break;
                }
            }
            if(x>i){
                bool bz2=1;
                for(int j=i+1;j<=x;j++)
                    bz2&=((s>>j)&1);
                if(bz2){
                    bz=0;
                    break;
                }
            }
            cur=1ll*cur*pw[a[i]]%mod;
        }
        if(bz)
            res=(res+1ll*cur*dp[s])%mod;
    }
    printf("%lld\n",res);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(;t;--t) solve();
}