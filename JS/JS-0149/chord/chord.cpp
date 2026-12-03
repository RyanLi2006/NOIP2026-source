#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int c,t;
ll a,b;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a<=b) swap(a,b);
        if(a%b == 0)cout << a << endl;
        else if(a-b == 1)cout << (a * b) << endl;
        else{
            if(a - b <= 1000000){
                ll ans = 0x3f3f3f3f3f3f3f3f;
                for(int i = 0; i <= 1000000; ++i){
                    ll da = a+i;
                    ll db = b+i;
                    ll g = __gcd(da,db);
                    ans = min(ans,da*db/g);
                }
                cout << ans << endl;
            }else{
                int d = (a/(a-b)+1)*(a-b)-a;
                a+=d,b+=d;
                if(a%b==0)cout << a << endl;
                else cout << (a*b/(a-b)) << endl;
            }
        }
    }
    return 0;
}