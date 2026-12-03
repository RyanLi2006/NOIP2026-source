#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int gcd(int a,int b){
    if(!b)return a;
    return gcd(b,a%b);
}
inline void solve(){
    int a,b;cin>>a>>b;
    if(a>b)swap(a,b);
    int c=b-a;
    if(c==0){
        cout<<a<<'\n';
        return;
    }
    int ans=a*b/gcd(a,b);
    for(int i=1;i*i<=c;i++){
        if(c%i)continue;
        int t1=c/i;
        int x=i-a%i;
        ans=min((a+x)*(b+x)/gcd(a+x,b+x),ans);
        x=t1-a%t1;
        ans=min((a+x)*(b+x)/gcd(a+x,b+x),ans);
    }
    cout<<ans<<'\n';
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0);
    int c,t;cin>>c>>t;
    while(t--)solve();
    return 0;
}