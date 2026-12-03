#include<iostream>
#include<algorithm>
#define ll long long
using namespace std;
const ll N=500005,M=2e18;

ll C,T;
ll a,b,t,ans;
ll p[N],num[N],cnt;

void dfs(ll x,ll k){
    if(x>cnt){
        ll A=((a-1)/k+1)*k;
        ll X=A-a;
        ll B=b+X;
        ans=min(ans,A/k*B);
        return;
    }
    for(int i=0;i<=num[x];i++){
        dfs(x+1,k);
        k*=p[x];
    }
    return;
}

void solve(){
    scanf("%lld %lld",&a,&b);
    if(a<b) swap(a,b);
    t=a-b;
    //printf("%lld\n",((a-1)/b+1)*b);
    if(t==0){
        printf("%lld\n",a);
        return;
    }
    if(t==1){
        printf("%lld\n",a*b);
        return;
    }
    cnt=0;
    for(int i=2;i*i<=t;i++){
        if(!(t%i)){
            p[++cnt]=i;
            num[cnt]=0;
            while(!(t%i)){
                num[cnt]++;
                t/=i;
            }
        }
    }
    if(t>1){
        p[++cnt]=t;
        num[cnt]++;
    }
    //for(int i=1;i<=cnt;i++){
    //    printf("%lld %lld\n",p[i],num[i]);
    //}
    ans=M;
    dfs(1,1);
    printf("%lld\n",ans);
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld %lld",&C,&T);
    while(T--){
        solve();
    }
    return 0;
}
