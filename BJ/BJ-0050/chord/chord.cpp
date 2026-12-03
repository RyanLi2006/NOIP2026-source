#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll inf=1e18;
int c,t;
ll a,b,n,ans;
void f(ll x){
    ll na=(a+x-1)/x*x,d=na-a,nb=b+d;
    ans=min(ans,na*nb/x);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        if(a>b) swap(a,b);
        ans=inf;
        n=b-a;
        for(int i=1;i*i<=n;i++){
            if(n%i!=0) continue;
            f(i); f(n/i);
        }
        cout<<ans<<"\n";
    }
    return 0;
}