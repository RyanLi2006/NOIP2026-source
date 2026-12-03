#include <bits/stdc++.h>
#define int long long
using namespace std;
const int inf=2e18;
int c,t,a,b,ans,x,f;
int gcd(int aa,int bb){
    if(bb==0)return aa;
    else return gcd(bb,aa%bb);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ans=inf;
        cin>>a>>b;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        for(int i=1;i*i<=abs(a-b);i++)if(abs(a-b)%i==0){
            f=i;
            x=(f-a%f)%f;
            ans=min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
            f=abs(a-b)/i;
            x=(f-a%f)%f;
            ans=min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
        }
        cout<<ans<<endl;
    }
}