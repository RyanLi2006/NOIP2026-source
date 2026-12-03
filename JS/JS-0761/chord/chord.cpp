#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,n,ans;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        ans=a*b;
        n=abs(a-b);
        if(n==0){
            cout << a << "\n";
            continue;
        }
        for(int i=1;i*i<=n;i++){
            if(n%i==0){
                int x=(i-a%i)%i;
                int ta=a+x,tb=b+x;
                ans=min(ans,ta*tb/i);
                x=((n/i)-a%(n/i))%(n/i);
                ta=a+x,tb=b+x;
                ans=min(ans,ta*tb/(n/i));
            }
        }
        cout << ans << "\n";
    }
    return 0;
}