#include<bits/stdc++.h>
using namespace std;
int a,b;
void solve(){
    cin>>a>>b;
    if(a==b){
        cout<<a<<'\n';
        return;
    }
    int w=abs(a-b);
    long long ans=1e18;
    for(int i=1;i*i<=w;i++)if(w%i==0){
        //cerr<<"! "<<a<<' '<<b<<' '<<i<<'\n';
        int t=i-(a%i);if(t==i)t=0;
        ans=min(ans,1ll*(a+t)*(b+t)/i);
        t=(w/i)-(a%(w/i));if(t==w/i)t=0;
        ans=min(ans,1ll*(a+t)*(b+t)/(w/i));
    }
    cout<<ans<<'\n';
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int cid,T;for(cin>>cid>>T;T;T--)solve();
    return 0;
}