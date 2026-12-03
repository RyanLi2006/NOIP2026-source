#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        int d=b-a;
        if(d==0){
            cout<<b<<'\n';
            continue;
        }
        int ans=LLONG_MAX;
        for(int j=1;j*j<=d;j++){
            int i=j;
            if(d%i==0){
                if(i<a) i=(a+i-1)/i*i;
                ans=min(ans,i*(i+d)/j);
                //cout<<j<<' '<<i<<' '<<ans<<'\n';
                i=d/j;
                int jj=i;
                if(i<a) i=(a+i-1)/i*i;
                ans=min(ans,i*(i+d)/jj);
                //cout<<jj<<' '<<i<<' '<<ans<<'\n';
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
