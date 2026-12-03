#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,T,a,b;
int gcd(int a,int b){
    if(a<b) swap(a,b);
    return (!b?a:gcd(b,a%b));
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>C>>T;
    while(T--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        int tmp=b-a,ans=a*b/gcd(a,b);
        for(int i=1;i*i<=tmp;i++)
            if(tmp%i==0){
                int ta=((a-1)/i+1)*i;
                int tb=((b-1)/i+1)*i;
                ans=min(ans,ta*tb/gcd(ta,tb));
                ta=((a-1)/(tmp/i)+1)*(tmp/i);
                tb=((b-1)/(tmp/i)+1)*(tmp/i);
                ans=min(ans,ta*tb/gcd(ta,tb));
            }
        cout<<ans<<'\n';
    }
    return 0;
}