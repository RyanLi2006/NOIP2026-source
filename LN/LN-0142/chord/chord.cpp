#include<bits/stdc++.h>
using namespace std;
typedef long long i64;
#define rep(i,t1,t2,t3) for(decltype((t1)+(t2)+(t3)) i=(t1);i<=(t2);i+=(t3))
#define per(i,t1,t2,t3) for(decltype((t1)+(t2)+(t3)) i=(t1);i>=(t2);i-=(t3))
#define pb push_back
i64 gcd(i64 x,i64 y){return (!y)?x:gcd(y,x%y);}
void solve(int tid){
    i64 a,b;cin>>a>>b;
    if(a==b){cout<<a<<'\n';return;}
    if(a<b) swap(a,b);
    i64 diff=a-b;
    vector<i64> fac;
    rep(i,1,diff,1){
        if(i*i>diff) break;
        if(diff%i==0){
            fac.pb(i);
            if(i*i<diff) fac.pb(diff/i);
        }
    }
    sort(fac.begin(),fac.end());
    i64 ans=(1ll<<61);
    for(auto g:fac){
        i64 tmp=diff/g,start=(b+g-1)/g;
        rep(i,start,start+23,1){
            if(gcd(i,tmp)==1){
                i64 x=start*g-b;
                ans=min(ans,(a+x)*(b+x)/g);
                break;
            }
        }
    }
    cout<<ans<<'\n';
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;cin>>c>>T;
    rep(i,1,T,1) solve(i);
    return 0;
}
