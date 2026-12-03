#include<bits/stdc++.h>
using namespace std;
int C,T;
long long a,b;
int prime[110100],cnt;
bool bl[110100];
void Prime(){
    for(int i=2;i<=100100;i++) if(!bl[i]){
        prime[++cnt]=i;
        for(int j=i+i;j<=100100;j+=i)
            bl[j]=1;
    }
}
int tot[310],val[310],ct;
long long ans;
void dfs(int x,long long gd){
    if(x==ct+1){
        long long ad=((b-1)/gd+1)*gd-b;
        ans=min(ans,(a+ad)*(b+ad)/gd);
        return;
    }
    long long pw=1;
    for(int i=0;i<=tot[x];i++){
        dfs(x+1,pw*gd);
        pw*=val[x];
    }
}
inline void solve(){
    scanf("%lld%lld",&a,&b);
    ans=a*b;
    if(a==b){
        printf("%lld\n",a);
        return;
    }
    if(a<b) swap(a,b);
    long long c=a-b;
    ct=0;
    for(int i=1;prime[i]*prime[i]<=c;i++) if(c%prime[i]==0){
        ct++;
        tot[ct]=0;
        val[ct]=prime[i];
        while(c%prime[i]==0){
            tot[ct]++;
            c/=prime[i];
        }
    }
    if(c>1){
        tot[++ct]=1;
        val[ct]=c;
    }
    dfs(1,1);
    printf("%lld\n",ans);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    Prime();
    scanf("%d%d",&C,&T);
    while(T--){
        solve();
    }
    return  0;
}