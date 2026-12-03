#include<bits/stdc++.h>
using namespace std;
typedef long long i64;
i64 a,b;
i64 gcd(i64 x,i64 y){
    return y?gcd(y,x%y):x;
}
void solve(){
    cin>>a>>b;
    if(a>b)swap(a,b);
    i64 dt=b-a,ans=a*b/gcd(a,b),t=0;
    for(i64 i=1;i*i<=dt;i++)
        if(dt%i==0){
            t=i-a%i,ans=min(ans,(a+t)*(b+t)/gcd(a+t,dt));
            t=(dt/i)-a%(dt/i),ans=min(ans,(a+t)*(b+t)/gcd(a+t,dt));
        }
    cout<<ans<<'\n';
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,t;cin>>c>>t;
    while(t--)solve();
}