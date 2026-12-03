#include<bits/stdc++.h>
#define int long long
using namespace std;
const int F=4e18;
int C,T,a,b,d,ans;
int gcd(int x,int y){
    return y==0?x:gcd(y,x%y);
}void solve(){
    cin>>a>>b,ans=F;
    if(a==b){cout<<a<<'\n';return;}
    if(a<b)swap(a,b);
    d=a-b;
    vector<int> e;
    for(int i=1;i*i<=d;++i){
        if(d%i==0){
            e.push_back(i);
            if(i*i!=d)e.push_back(d/i);
        }
    }for(int v:e){
        int A=(a+v-1)/v*v;
        int B=(b+v-1)/v*v;
        ans=min(ans,A/v*B);
    }cout<<ans<<'\n';
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    for(cin>>C>>T;T;--T)solve();
    return 0;
}