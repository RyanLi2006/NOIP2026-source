#include<bits/stdc++.h>
#define ll long long 
int c,T;
ll a,b;
ll ans=0x3f3f3f3f3f3f3f3f;
void solve(int p){
    ll y=b/p;
    if(b%p!=0){
        y++;
    }
    int x=p*y-b;
    ans=std::min(ans,y*(a+x));
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        ans=0x3f3f3f3f3f3f3f3f;
        scanf("%lld%lld",&a,&b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        if(a<b) std::swap(a,b);
        ll w=a-b;
        for(ll i=1;i<=sqrt(w);i++){
            if(w%i!=0) continue;
            solve(i);
            solve(w/i);
        }
        printf("%lld\n",ans);
    }




    return 0;
}
// 999 999 999 000 000 000