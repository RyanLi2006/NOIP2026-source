#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+10;
ll a,b,c,q=1e18,k;
ll gcd(ll x,ll y){
    while(x%y!=0){
        ll z=x%y;
        x=y;
        y=z;
    }
    return y;
}
void solve(){
    cin>>a>>b;
    if(a<b) swap(a,b);
    if(a%b==0){
        cout<<a<<"\n";
        return;
    }
    if(a-b==1){
        cout<<a*b<<"\n";
        return;
    }
    c=a-b;
    q=1e18;
//    cout<<c<<" ";
    if(c>b){
        q=min(q,c-b);
    }else{
        q=min(q,b+c-b%c);
    }
    q=min(q,a+c-a%c);
    ll ans=(a+q)*(b+q)/c;
    ll i=0;
    ll p=gcd(a,b);
//    cout<<p<<" ";
    while(i<=10000){
        ll x=a+i,y=b+i;
        c=gcd(x,y);
        ans=min(ans,x*y/c);
//            cout<<(a+i)*(b+i)/c<<" ";
        i++;

    }
//    cout<<gcd(a,b)<<" ";
    cout<<ans<<"\n";
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
