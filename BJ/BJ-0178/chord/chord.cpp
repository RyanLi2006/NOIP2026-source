#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
int C, T;
ll a,b;

ll gcd(ll x, ll y){
    if (x<y) swap(x,y);
    if (y==0) return x;
    return gcd(y, x%y);
}

ll solve(){
    if (a==b) return a;
    if (a>b) swap(a,b);
    ll ch=b-a;
    ll ret=a*b;
    for (int i=1; i*i<=ch; i++){
        if (ch%i==0){
            {
                ll x=0;
                if (a%i) x=i-a%i;
                ret=min(ret, (a+x)*(b+x)/gcd(a+x,b+x));
            }
            {
                ll x=0;
                if (a%(ch/i)) x=(ch/i)-a%(ch/i);
                ret=min(ret, (a+x)*(b+x)/gcd(a+x,b+x));
            }
        }
    }
    return ret;
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>C>>T;
    while (T--){
        cin>>a>>b;
        ll ans=solve();
        cout<<ans<<"\n";
    }
    return 0;
}