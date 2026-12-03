#include <bits/stdc++.h>
using namespace std;
using ll=long long;
ll a,b;
int c;
ll res;
void Solve() {
    cin>>a>>b;
    if(a<b) swap(a,b);
    if(a%b==0) {
        cout<<a<<"\n";
        return ;
    }
    if(0<=c&&c<=9) {
        ll res=(ll)a*b/__gcd(a,b);
        for(int x=1;x<=max(a,b)*10;x++)    res=min(res,((ll)(a+x)*((b+x)/__gcd(a+x,b+x))));
        cout<<res<<"\n";
        return ;
    } else if(10<=c&&c<=12) {
        cout<<a*b<<"\n";
        return ;
    } else if(13<=c&&c<=15) {
        ll res=(ll)a*b/__gcd(a,b);
        for(int x=1;x<=30000;x++)    res=min(res,((ll)(a+x)*((b+x)/__gcd(a+x,b+x))));
        cout<<res<<"\n";
        return ;
    } else if(16<=c&&c<=18) {
        cout<<(a-b)*2<<"\n";
        return ;
    }
    int up=a/b;
    res=(ll)a*b/__gcd(a,b);
    bool flag=true;
    for(int i=up;i>1;i--) {
        if((a-i*b)%(i-1)!=0)    continue;
        ll x=(a-i*b)/(i-1);
        ll ans=(ll)(a+x)*(b+x)/__gcd(a+x,b+x);
        res=min(res,ans);
        flag=true;
        break;
    }
    if(flag)    cout<<res<<"\n";
    
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int t;
    cin>>c>>t;
    while(t--)  Solve();
    return 0;
}