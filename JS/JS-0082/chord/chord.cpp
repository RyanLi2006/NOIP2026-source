#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t,a,b;
ll ans;
void Init(){
    ans=1ll*a*b/(1ll*__gcd(a,b));
}
ll calc_num(int g,int x){
    ll res=1ll*(x/g);
    if(1ll*g*res<1ll*x) res++;
    return res;
}
ll calc_mx(int g){
    ll a1=calc_num(g,a);
    ll b1=calc_num(g,b);
    a1=max(a1,b1+1ll*((a-b)/g));
    b1=max(b1,a1-1ll*((a-b)/g));
    return 1ll*g*a1*b1;
}
void solve(){
    scanf("%d%d",&a,&b);
    Init();
    if(a<b) swap(a,b);
    for(int i=1;i*i<=a-b;i++) if((a-b)%i==0){
        ans=min(ans,calc_mx(i));
        ans=min(ans,calc_mx((a-b)/i));
    }
    printf("%lld\n",ans);
}
void Files(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
}
int main(){
    Files();
    scanf("%d%d",&c,&t);
    while(t--) solve();
    return 0;
}
