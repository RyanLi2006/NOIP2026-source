#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a<b){
            swap(a,b);
        }
        int delta=a-b;
        int ans=5e18;
        if(delta==0){
            ans=a;
        }
        for(int i=1;i<=sqrt(delta);i++){
            if(delta%i==0){
                int ans2,newa,newb;
                newa=(a+i-1)/i;
                newa*=i;
                newb=(b+i-1)/i;
                newb*=i;
                ans2=newa*newb/i;
                ans=min(ans,ans2);
                //cout<<i<<' '<<ans2<<endl;
                int yinzi=delta/i;
                newa=(a+yinzi-1)/yinzi;
                newa*=yinzi;
                newb=(b+yinzi-1)/yinzi;
                newb*=yinzi;
                ans2=newa*newb/yinzi;
                ans=min(ans,ans2);
                //cout<<delta/i<<' '<<ans2<<endl;
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
