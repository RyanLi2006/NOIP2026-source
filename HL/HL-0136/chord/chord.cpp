#include <bits/stdc++.h>
using namespace std;
using ll=long long;
vector<ll> fac;
ll ans=0;
ll gcd(ll x,ll y){
    if(x<y)swap(x,y);
    if(x%y==0)return y;
    if(x==y)return x;
    if(y==1)return 1;
    return gcd(y,x%y);
}
ll a,b;
void dfs(int xx,ll mul){
    //1
    ll tmp=b/mul;
    if(tmp*mul!=b)tmp++;
    ll x=tmp*mul-b;
    ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
    if(mul>b)return;
    if(xx>=fac.size())return;
    //2
    dfs(xx+1,mul);
    dfs(xx+1,mul*fac[xx]);
}
void solve(){
    // ll a,b;
    cin>>a>>b;
    if(a==b){cout<<a<<"\n";return;}
    if(a>b)swap(a,b);
    ll t=b-a,rt=t;
    fac.clear();
    for(ll i=2;i*i<=rt;i++){
        while(t%i==0){
            t/=i;
            fac.push_back(i);
        }
    }
    if(t!=1)fac.push_back(t);
    ans=LLONG_MAX;
    dfs(0,1);
    cout<<ans<<"\n";
    // ll m=b/t;
    // if(b%t!=0)m++;
    // ll x=m*t-b;
    // // cerr<<t<<" "<<m<<"\n";
    // cout<<(a+x)*(b+x)/t<<"\n";
}
int main(){
#ifndef HCX
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
#endif
ios::sync_with_stdio(0);
    cin.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--)solve();
    return 0;
}
// build: g++ -O2 chord.cpp -o chord -static -std=c++14
// debug: g++ chord.cpp -o chord -Wall -Wextra -Wconversion -Wshadow -fsanitize=address,undefined -DHCX -std=c++14 