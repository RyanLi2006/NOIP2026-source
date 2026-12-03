#include<bits/stdc++.h>
#define int long long
using namespace std;
#define fi first
#define sc second
#define pii pair<int,int>
#define pdd pair<double,double>
#define pb push_back
#define umap unordered_map
#define mset multiset
#define pq priority_queue
#define ull unsigned long long
#define i128 __int128
#define ld long double
#define fixs fixed<<setprecision
#define FileIn(x) freopen(x".in","r",stdin)
#define FileOut(x) freopen(x".out","w",stdout)
#define FileIO(x) FileIn(x),FileOut(x)
int a,b,d,res;
int lcm(int x,int y){
    return x/__gcd(x,y)*y;
}
int calc(int p){
    return lcm((a+p-1)/p*p,(b+p-1)/p*p);
}
void solve(){
    cin>>a>>b,res=1e18;
    if(a==b) return cout<<a<<endl,void();
    d=abs(a-b);
    for(int i=1;i*i<=d;i++){
        if(d%i) continue;
        res=min({res,calc(i),calc(d/i)});
    }
    cout<<res<<endl;
}
signed main(){
    FileIO("chord");
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c=0,t=1;
    cin>>c>>t;
    while(t--) solve();
    return 0;
}