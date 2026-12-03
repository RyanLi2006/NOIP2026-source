#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll a,b,c;

void solve(){
    cin>>a>>b;
    if(a<b) swap(a,b);
    ll cnt=a-b,x=0x3f3f3f3f3f3f3f3f;
    if(a==b){
        cout<<a<<'\n';
        return;
    }
    if(cnt<b){
        x=((b-1)/cnt+1)*cnt-b;
        cout<<(b+x)/cnt*(a+x)<<'\n';
        return;
    }
    for(ll i=1;i*i<=cnt;++i){
        if(cnt%i==0){
            if(i>=b) x=min(x,i-b);
            if(cnt/i>=b) x=min(x,cnt/i-b);
        }
    }
    cout<<a+x<<'\n';
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int T;
    cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}