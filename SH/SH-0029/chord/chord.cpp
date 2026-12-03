#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,a,b;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        int k=abs(a-b);
        if(k==0){
            cout<<a<<'\n';
            continue;
        }
        int ans=1e18;
        for(int i=1;i*i<=k;i++){
            if(k%i==0){
                int temp1=(a+i-1)/i*i,temp2=(b+i-1)/i*i;
                ans=min(ans,temp1*temp2/i);
                int now=k/i;
                temp1=(a+now-1)/now*now,temp2=(b+now-1)/now*now;
                ans=min(ans,temp1*temp2/now);
            }
        }
        cout<<ans<<'\n';
    }
}