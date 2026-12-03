#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a>b) swap(a,b);
        int tmp=b-a;
        ans=LONG_LONG_MAX;
        for(int i=1;i*i<=tmp;i++){
            if(tmp%i) continue;
            int tmpa=(a+i-1)/i*i,tmpb=tmpa-a+b,d=tmp/i;
            ans=min(ans,tmpa*tmpb/i);
            tmpa=(a+d-1)/d*d,tmpb=tmpa-a+b;
            ans=min(ans,tmpa*tmpb/d);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
