#include<bits/stdc++.h>
#define int long long
using namespace std;
void solve(){
    int a,b,ans;
    cin>>a>>b;
    if(a>b)swap(a,b);
    //cout<<"Solve "<<a<<' '<<b<<endl;
    ans=a*b;
    if(b-a==1){
        cout<<ans<<'\n';
        return;
    }
    for(int x=0;x<=max(a,b-a);++x){
        ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
    }
    cout<<ans<<'\n';
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    do{
        solve();
    }while(--t);
    return 0;
}