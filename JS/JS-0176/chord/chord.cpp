#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,d,ans;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        d=abs(b-a);
        ans=a*b;
        if(d==0)ans=a;
        for(int i=1,j;i*i<=d;i++){
            if(d%i==0){
                j=d/i;
                ans=min(ans,((a-1)/i+1)*((b-1)/i+1)*i);
                ans=min(ans,((a-1)/j+1)*((b-1)/j+1)*j);
            }
        }cout<<ans<<"\n";
    }
    return 0;
}
