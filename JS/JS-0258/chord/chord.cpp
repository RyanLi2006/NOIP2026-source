#include<bits/stdc++.h>
#define int long long
using namespace std;
void solve(){
    int a,b;cin>>a>>b;
    if(a>b)swap(a,b);
    int d=b-a;
    int ans=a/__gcd(a,b)*b;
    for(int i=1;i*i<=d;i++){
        if(d%i)continue;
        int x=ceil(a*1.0/i)*i-a;
        int nans=(a+x)/__gcd(a+x,b+x)*(b+x);
        ans=min(ans,nans);
        int j=d/i;
        x=ceil(a*1.0/j)*j-a;
        nans=(a+x)/__gcd(a+x,b+x)*(b+x);
        ans=min(ans,nans);
    }
    cout<<ans<<"\n";
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--)solve();
    return 0;
}
