#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b;
ll gcd(ll a,ll b){
    return b==0?a:gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        ll delta=abs(a-b),ans=a*b/gcd(a,b);
        for(int i=1;i<=sqrt(delta);i++){
            if(delta%i==0){
                int x=i;
                ll n=a/x,m=b/x;
                ll ansc=(n+1)*(m+1)*x;
                ans=min(ansc,ans);
                x=delta/i;
                n=a/x,m=b/x;
                ansc=(n+1)*(m+1)*x;
                ans=min(ansc,ans);
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
