#include <bits/stdc++.h>
using namespace std;

long long a,b,ans;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
    int c,T;
    cin>>c>>T;
    while (T--){
        cin>>a>>b;
        if (a == 1 || b == 1)   cout<<max(a,b)<<"\n";
        else if (a==b)   cout<<a<<"\n";
        else if (abs(a-b) == 1) cout<<a*b<<"\n";
        else{
            ans = 1e18;
            for (int i = 0;i <= 10000;i++){
                ans = min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));}
            cout<<ans<<"\n";
        }
    }
    return 0;
}
