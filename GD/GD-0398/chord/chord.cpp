#include<bits/stdc++.h>
using namespace std;

//mt19937_64 rng(random_device{}());
using i64 = long long;
#define all(x) begin(x), end(x)




#ifdef LOC
void dbg(){cerr<<endl;}
template<typename A,typename...B>void dbg(A a,B...b){cerr<<a<<" ",dbg(b...);}
#define debug(x...) cerr<<"["<<#x<<"]: ", dbg(x)
#else
#define debug(...) (void)1
#endif
void solve(){
    i64 a,b; cin>>a>>b;
    if(a>b) swap(a,b);
    int d=b-a;
    i64 res=(1ll*a/__gcd(a,b)*b);
    debug(res);
    for(int i=1;i*i<=d;i++){
        if(d%i) continue;
        // debug(i);
        int x=i-a,k=d/i;
        // debug(i,x,k,d);
        if(x<0) x+=a,swap(x,k),x-=a;
        if(x<0) continue;
        res=min(res,1ll*(a+d+x)); 
    }
    if(d){
        int x=d-a%d;
        res=min(res,(a+d+x)/__gcd(a+d+x,a+x)*(a+x));
    }
    cout<<res<<'\n';
}


int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    int c,t; cin >> c >> t;
    while(t--) solve();
    return 0;
}
