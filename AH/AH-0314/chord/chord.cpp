#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,ans;
void solve(){
    cin>>a>>b;
    int t=abs(a-b);
    ans=0x3f3f3f3f3f3f3f3f;
    for(int i=1;i*i<=t;i++){
        if(t%i==0){
			int x=(a+i-1)/i*i-a;
            ans=min(ans,(a+x)*(b+x)/i);
            int j=t/i;
            x=(a+j-1)/j*j-a;
            ans=min(ans,(a+x)*(b+x)/j);
        }
    }
    if(a==b)cout<<a<<"\n";
    else cout<<ans<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)solve();
    return 0;
}
