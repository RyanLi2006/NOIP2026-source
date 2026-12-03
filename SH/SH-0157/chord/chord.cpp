#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0); cout.tie(0); ios::sync_with_stdio(0);
    int t;cin>>t; cin>>t;
    while(t--){
        int a,b;cin>>a>>b;
        if(a>b) swap(a,b);
        if(a == b){
            cout << a << endl; continue;
        }
        int ans = 5e18;
        for(int i=1;i*i<=b-a;i++){
            if((b-a)%i == 0){
                int tmp = (a%i == 0 ? 0 : i-(a%i));
                ans = min(ans, (a+tmp)*(b+tmp)/__gcd(a+tmp, b+tmp));
                int pmt = (b-a)/i;
                tmp = (a%pmt == 0 ? 0 : pmt-(a%pmt));
                ans = min(ans, (a+tmp)*(b+tmp)/__gcd(a+tmp, b+tmp));
            }
        }
        cout << ans << endl;
    }
}