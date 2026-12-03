#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        int ans=a/__gcd(a,b)*b;
        if(max(a,b)<=1000){
            for(int i=0;i<=1000;i++)ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
        }
        if(a==b)ans=min(ans,a);
        else{
            int u=b-a,o=(b+u-1)/u*u;
            ans=min((a+o-b)/__gcd(a+o-b,o)*o,ans);
        }
        for(int i=b/a;i>=2;i--){
            if((b-a*i)%(i-1)==0){
                ans=min(ans,b+(b-a*i)/(i-1));
                break;
            }
            if(b+(b-a*i)/(i-1)>ans)break;
        }
        cout<<ans<<"\n";
    }
    return 0;
}
