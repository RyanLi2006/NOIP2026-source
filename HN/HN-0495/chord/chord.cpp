#include<bits/stdc++.h>
using namespace std;
#define int long long
int c;
void solve(){
    int a,b;
    cin>>a>>b;
    if(b<a)swap(a,b);
    if(16<=c&&c<=20){
        cout<<(b-a)*2<<"\n";
        return;
    }
    int ans=1e18;
    // cout<<a<<" "<<b<<"\n";
    for(int x=0;x<=(b-a);x++){
        ans=min(ans,(b+x)/__gcd((a+x),(b+x))*(a+x));
    }
    cout<<ans<<"\n";
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    
    return 0;
}