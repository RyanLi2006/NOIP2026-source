#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b,ans;
void check(int k){
    int x=k-a%k;
    ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
    return ;
}
void solve(){
    cin>>a>>b;
    ans=a*b/__gcd(a,b);
    if(a>b){
        swap(a,b);
    }
    int d=b-a;
    for(int i=1;i*i<=d;i++){
        if(d%i==0){
            check(d/i);
            check(i);
        }
    }
    cout<<ans<<'\n';
    return ;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}