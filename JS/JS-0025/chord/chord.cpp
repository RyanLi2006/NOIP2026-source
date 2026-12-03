#include <bits/stdc++.h>
#define int long long
using namespace std;
int ans=0;
inline void check(int x,int a,int b) {
    //x is division of a+y
    int u=(a/x+1)*x;
    int y=u-a;
    ans=min(ans,(a+y)*(b+y)/x);
}
signed main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T; cin >> c >> T;
    for(int te=1;te<=T;++te) {
        int a,b; cin >> a >> b;
        if(a==b) {
            cout << a << "\n";
            continue;
        }
        if(a<b) swap(a,b);
        ans=a*b/__gcd(a,b);
        int delt=a-b;
        for(int i=1;i<=sqrt(double(delt));++i)
            if(delt%i==0) {
                check(i,a,b);
                check(delt/i,a,b);
            }
        cout << ans << "\n";
    }
    return 0;
}