#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,a,b,g,ans=1e18,now,c;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        int A=a,B=b;
        if((max(a,b)-max(a,b))==1){
            ans=a*b;
            cout<<ans<<'\n';
            continue;       
        }
        ans=1e18;
        int dif=max(a,b)-min(a,b);
        int cnt=dif*2;
        for(int i=1;i<=cnt;i++){
            now=(a*b)/__gcd(a,b);
            ans=min(ans,now);
            a++;b++;
        }
        if(A==B)ans=A;
        cout<<ans<<'\n';
    }
    return 0;
}