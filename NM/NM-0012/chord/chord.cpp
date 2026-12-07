#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,T,a,b;
void solve1(ll x,ll y){
    ll diff=y-x,k=0;
    if(x%diff==0) k=x/diff;
    else k=x/diff+1;
    ll ans=min(x*y,k*(k+1ll)*diff);
    printf("%lld\n",ans);
    return ;
}
void solve2(ll x,ll y){
    ll diff=y-x,k=1;
    for(int i=diff/x;i>=1;i--){
        if(diff%i==0){
            k=i;
            break;
        }
    }
    ll ans=min(x*y,diff/k*(k+1));
    printf("%lld\n",ans);
    return ;
}
int main(){
    freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    for(int i=1;i<=T;i++){
        scanf("%lld%lld",&a,&b);
        if(a>b) swap(a,b);
        if(b%a==0){
            printf("%lld\n",b);
            continue;
        }
        if(b<2*a){
            solve1(a,b);
            continue;
        }
        solve2(a,b);
    }
    return 0;
}
