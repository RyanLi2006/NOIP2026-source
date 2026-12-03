#include<bits/stdc++.h>
#define INF 0x7ffffffffff
#define int long long
using namespace std;
int ccc,T;
int a,b;

signed main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>ccc>>T;
    while(T--) {
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a==b) {
            cout<<a<<'\n';
            continue;
        }
        int c=a-b;
        int ans=2e18;
        for(int i=1;i<=sqrt(c);i++) {
            //cout<<i<<'\n';
            if(c%i==0) {
                if(i>=a) {
                    int x=i-a;
                    ans=min(ans,(a+x)/i*(b+x));
                }
                else {
                    int x=(i-(a%i))%i;
                    ans=min(ans,(a+x)/i*(b+x));
                }
            }
            if(c%i==0) {
                //cout<<c/i<<'\n';
                if(c/i>=a) {
                    int x=c/i-a;
                    ans=min(ans,(a+x)/(c/i)*(b+x));
                }
                else {
                    int x=(c/i-(a%(c/i)))%(c/i);
                    ans=min(ans,(a+x)/(c/i)*(b+x));
                }
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
/*

0 4
1 1
1000 1
4 13
999 1000

*/
