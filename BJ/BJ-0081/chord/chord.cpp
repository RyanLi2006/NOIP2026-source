#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int N = 4e4;
int C,T,cnt;
ll a,b,sub,d[N],ans = 0ll;
ll gcd(ll x,ll y){
    ll t;
    while(y){
        t = x%y;
        x = y; y = t;
    }
    return x;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false); 
    cin.tie(0); cout.tie(0);
    cin>>C>>T;
    while(T--){
        cin>>a>>b;
        if(a > b)swap(a,b); // a<=b
        if(a == b){
            cout<<a<<"\n";
            continue;
        }
        sub = (b-a) * ceil(1.0*a/(b-a)); cnt = 0;
        for(ll i=1ll;i*i<=sub;++i){
            if(sub%i == 0){
                d[++cnt] = i; 
                if(sub/i != i)d[++cnt] = sub/i;
            }
        }
        sort(d+1,d+1+cnt);
        int p = lower_bound(d+1,d+1+cnt,a)-d;
        if(p<=cnt)b += d[p]-a, a = d[p];
        cout<<b/gcd(a,b)*a<<"\n";
    }
    return 0;
}