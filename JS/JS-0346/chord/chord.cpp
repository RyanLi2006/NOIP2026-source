#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5 + 6;
int c,n,m;
int gcd(int x,int y){
    if(x%y==0) return y;
    else return gcd(y,x%y);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> c >> T;
    while(T--){
        int a,b; cin >> a >> b;
        if(b>a) swap(a,b);
        if(a == b){
            cout << a << "\n";
        }else if(a-b == 1){
            cout << a*b << "\n";
        }else{

            int ans = 1e18;
            for(int i=0;i<=a-b;i++){
                int x = a+i,y = b+i;
                ans = min(ans,x/gcd(x,y)*y);
            }
            cout << ans << "\n";
        }
    }
    return 0;
}
