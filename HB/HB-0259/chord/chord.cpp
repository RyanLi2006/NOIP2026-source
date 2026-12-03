#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f first
#define s second
#define pii pair<int,int>
inline ll operator ^(const pii &x,const pii &y) {return x.f*y.s-x.s*y.f;}
inline ll operator *(const pii &x,const pii &y) {return x.f*y.f+x.s+y.s;}
inline pii operator +(const pii &x,const pii &y) {return {x.f+y.f,x.s+y.s};}
inline pii operator -(const pii &x,const pii &y) {return {x.f-y.f,x.s-y.s};}
#define lowbit(op) (op&-op)

int c,t;
ll a,b,ans;
signed main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> c >> t;
    while(t--) {
        cin >> a >> b;ans=a*b;
        if(a<b) swap(a,b);
        if(a==b) {cout << a << '\n';continue;}
        for (ll i = 1; i*i <= a-b; i++) {
            if((a-b)%i==0) {
                ll p=i,q=(a-b)/i;
                ll x=(b+p-1)/p*p-b;
                if((a+x)*(b+x)/p<ans) ans=(a+x)*(b+x)/p;
                x=(b+q-1)/q*q-b;
                if((a+x)*(b+x)/q<ans) ans=(a+x)*(b+x)/q;
            }
        }
        cout << ans << '\n';
    }
    return 0;
}