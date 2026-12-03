#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll INF = 0x3f3f3f3f3f3f3f3f;
int c,T;
ll a,b,ans;
ll gcd(ll x,ll y){//x < y
    if(!x) return y;
    return gcd(y%x,x);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    if(c >= 1 && c <= 9){//baoli
        while(T--){
            cin>>a>>b;
            if(a<b) swap(a,b);
            if(!(a % b)){
                cout<<a<<"\n";
                continue;
            }
            ans = a*b;
            for(ll i = 0;i < b;++i){
                ll b1 = b+i;
                ll o = gcd(b1,a);
                ans = min(ans,a*b1/o);
            }
            cout<<ans<<"\n";
        }
        return 0;
    }
    if(c >= 16 && c <= 18){
        while(T--){
            cin>>a>>b;
            if(a < b) swap(a,b);
            ll d = a-b;
            if(!(a%b)){
                cout<<a<<"\n";
                continue;
            }
            if(b % d){//gcd(d,b)=1
                ans = min(a*b,a*(b/d+1));
                cout<<ans<<"\n";
            }
            else{//gcd(b,d)=d
                cout<<a*b/d<<"\n";
            }
        }
        return 0;
    }
    while(T--){
        ans = INF;
        cin>>a>>b;
        if(a < b) swap(a,b);
        ll d = a-b;
        if(!(a%b)){
            cout<<a<<"\n";
            continue;
        }
        if(d == 1ll){
            cout<<a*b<<"\n";
            continue;
        }
        ll m = a;
        if(b < d) m = d-b+1;
        for(int k = 0;k < m;++k){
            ll a1 = a+k,b1 = b+k;
            ll e = a1*b1/gcd(b1,a1);
            ans = min(ans,e);
        }
        cout<<ans<<"\n";
    }
    return 0;
}
