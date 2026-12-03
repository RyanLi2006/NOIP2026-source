#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,p,q,res;
int calc(int x){
    int m=(q+x-1)/x*x;
    int n=p+m;
    return m*n/x;
}
void solve(){
    cin>>a>>b;
    p=abs(a-b),q=min(a,b),res=a*b/__gcd(a,b);
    for(int i=1;i*i<=p;i++){
        if(p%i==0){
            res=min(res,calc(i));
            if(i*i!=p) res=min(res,calc(p/i));
        }
    }
    cout<<res<<'\n';
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--) solve();
    return 0;
}