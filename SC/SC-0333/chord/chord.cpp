#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b,cc,x,ans=LONG_LONG_MAX;
int f(int x){
    return x*x + (a+b)*x+a*b;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ans=LONG_LONG_MAX;
        cin>>a>>b;
        a<b?(cc=a,a=b,b=cc):a=a;
        for(int i=1;i<=sqrt(a-b);i++){
            if((a-b)%i) continue;
            // i为a-b的一个因数
            x = ((b%i)?i-(b%i):0);
            ans = min(ans,f(x)/i);
            int t = i;i=(a-b)/i;
            x = ((b%i)?i-(b%i):0);
            ans = min(ans,f(x)/i);
            i=t;
        }
        if(a==b){
            ans = f(0)/b;
        }
        cout<<ans<<"\n";
    }
    return 0;
}