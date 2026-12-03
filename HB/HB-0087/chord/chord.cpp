#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T;
ll a,b,ans;
ll myabs(ll x){
    if(x<0) return -x;
    return x;
}
ll gcd(ll x,ll y){
    if(y==0) return x;
    return gcd(y,x%y);
}
void solve(ll cha,ll res){
    ans=1e18;
    for(int i=1;i*i<=cha;i++){
        if(cha%i==0){
            if(i>=res){
                ll a1=(a+i-1)/i*i; 
                ll b1=(b+i-1)/i*i;
                ans=min(ans,a1*b1/gcd(a1,b1));
            }
            ll j=cha/i;
            if(j>=res){
                ll a1=(a+j-1)/j*j; 
                ll b1=(b+j-1)/j*j;
                ans=min(ans,a1*b1/gcd(a1,b1));
            }
        }
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        ll cha=myabs(a-b);
        if(cha==0){
            cout<<a<<'\n';
            continue;
        }
        ll res=a%cha;
        solve(cha,res);
        cout<<ans<<'\n';
    }
    return 0;
}