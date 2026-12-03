#include <bits/stdc++.h>
#define int long long
using namespace std;

const int inf = 1e18;
int a,b,x,ans,t,c,ans2;

int gcd(int A,int B){
    if(B == 0) return A;
    return gcd(B,A % B);
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a % b == 0){
            cout<<a<<endl;
            continue;
        }
        if(a < b) swap(a,b);
        x = a - b;
        ans = inf;
        //cout<<a<<" "<<b<<endl;
        //cout<<gcd(5,11)<<endl;
        //ans2 = a * b / gcd(a,b);
        //cout<<ans2<<endl;
        if(x < b){
            ans = (b + x - 1) / x;
            ans = ans * x - b;
            ans = (a + ans) * (b + ans) / gcd(a + ans,b + ans);
            cout<<ans<<endl;
            continue;
        }
        for(int i=1;i*i<=x;i++){
            if(x % i == 0){
                if(i >= b) ans = min(ans,i);
                if(x / i >= b) ans = min(ans,x / i);
            }
        }
        ans -= b;
        //if(ans < 0) ans = inf;
        ans += a;

        cout<<ans<<endl;
    }
    return 0;
}
