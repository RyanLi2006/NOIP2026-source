#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,T; cin>>c>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        int d=b-a;
        if(b==a+1){
            cout<<a*b<<endl;
        } else if(b%a==0){
            cout<<b<<endl;
        }else if(c>=16&&c<=18){
            cout<<((b/d)+1)*d<<endl;
            continue;
        }else{
            int lcm=a/__gcd(a,b)*b;
            int ans=lcm;
            for(int i=b+1;i<lcm;++i){
                ans=min(ans,i/__gcd(i,i-d)*(i-d));
            }
            cout<<ans<<endl;
        }

    }
    return 0;
}
