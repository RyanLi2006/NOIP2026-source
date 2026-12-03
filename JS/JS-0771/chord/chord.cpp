#include <bits/stdc++.h>
#define ll long long
using namespace std;
void solve(){
    ll a,b;
    cin>>a>>b;
    if(a==b){
        cout<<a<<"\n";
        return;
    }
    if(a>b)swap(a,b);
    if(b%a==0){
        cout<<b<<"\n";
        return;
    }
    if(b-a==1){
        cout<<a*b<<"\n";
        return;
    }
    ll cha=b-a;
    ll zui=a*b/__gcd(a,b);
    ll minn=1e18;
    for(ll i=1;i*i<=cha;i++){
        if(cha%i!=0)continue;
        ll now=b/i;
        ll yy=b/i+(b%i!=0);
        ll zz=a/i+(a%i!=0);
        minn=min(minn,yy*zz/__gcd(yy,zz)*i);
        int j=cha/i;
        yy=b/j+(b%j!=0);
        zz=a/j+(a%j!=0);
        minn=min(minn,yy*zz/__gcd(yy,zz)*j);
    }
    cout<<min(minn,zui)<<"\n";
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
