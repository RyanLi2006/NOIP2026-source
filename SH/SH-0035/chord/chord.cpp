#include<iostream>
using namespace std;
using ll=long long;
ll gcd(ll x,ll y){
    if(y==0){
        return x;
    }
    return gcd(y,x%y);
}
ll lcm(ll x,ll y){
    return x*y/gcd(x,y);
}
ll x,y;
ll ans;
void chkmin(ll i){
    ll add=(i-(y%i));
    // cerr<<"chkmin:"<<i<<" "<<add<<" "<<x+add<<" "<<y+add<<"\n";
    ans=min(ans,lcm(x+add,y+add));
}
void solve(){
    scanf("%lld %lld",&x,&y);
    ans=lcm(x,y);
    if(x<y){
        swap(x,y);
    }
    ll z=x-y;
    for(int i=1;i*i<=z;i++){
        if(z%i==0){
            chkmin(i);
            chkmin(z/i);
        }
    }
    printf("%lld\n",ans);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    scanf("%d %d",&c,&T);
    while(T--){
        solve();
    }
    return 0;
}