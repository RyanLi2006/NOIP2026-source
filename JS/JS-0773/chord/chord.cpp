#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,_,a,b;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios :: sync_with_stdio(false);
    cin.tie(0);   cout.tie(0);
    cin>>c>>_;
    while(_--){
        cin>>a>>b;
        ll ans = LONG_LONG_MAX;
        if(a == b){
            cout<<a<<"\n";
            continue;
        }
        if(a < b) swap(a,b);
        for(int i = 1;i * i <= a - b;i++)
            if((a - b) % i == 0){
                int oth = (a - b) / i;
                int tmp1 = (a + i - 1) / i * i;
                int tmp2 = (a + oth - 1) / oth * oth;
                ans = min(ans,min(tmp1 * (b + tmp1 - a) / i,tmp2 * (b + tmp2 - a) / oth));
            }
        cout<<ans<<"\n";
    }
    return 0;
}
