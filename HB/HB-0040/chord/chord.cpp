#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int INF=0x3f3f3f3f3f3f3f3f;

void solve() {
    int a,b;
    cin>>a>>b;
    if(a==b) {
        cout<<a<<'\n';
        return ;
    }
    if(a>b) swap(a,b);
    int delta=b-a;
    if(a<delta) {
        int na;
        for(int i=1;i<=sqrt(delta);i++) {
            if(delta%i) continue;
            if(i>=a) {
                int x=i-a;
                int nb=b+x;
                cout<<nb<<'\n';
                return ;
            }
            if(delta/i<a) break;
            na=delta/i;
        }
        int x=na-a;
        int nb=b+x;
        cout<<nb<<'\n';
    }
    else if(a==delta) {
        cout<<b<<'\n';
        return ;
    }
    else {
        int x=(a+delta-1)/delta*delta-a;
        int ans=(a+x)/delta*(b+x);
        cout<<ans<<'\n';
    }
    return ;
}

signed main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--) {
        solve();
    }
    return 0;
}