#include <bits/stdc++.h>
using namespace std;
long long c,t,x,a,b,m,ans;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> c >> t;
    while(t--){
        ans=1e18;
        cin >> a >> b;
        if(a<b){
            x=b;
            b=a;
            a=x;
        }
        m=a-b;
        if(m==0){
            cout << a << endl;
            continue;
        }
        while(a%m!=0&&b%m!=0){
            ans=min(ans,a*b/__gcd(a,b));
            a++,b++;
        }
        ans=min(ans,a*b/__gcd(a,b));
        cout << ans << endl;
    }
    return 0;
}
