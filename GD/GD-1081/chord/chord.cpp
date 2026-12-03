#include <bits/stdc++.h>
using namespace std;
#define int long long

int c,t;

signed main(){
    cin.tie(0),cout.tie(0),ios::sync_with_stdio(false);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        int d=abs(a-b);
        if(!d){
            cout<<b<<"\n";
            continue;
        }
        vector<int>tmp;
        for(int i=1;i*i<=d;++i)
            if(d%i==0)
                tmp.push_back(i),tmp.push_back(d/i);
        int ans=2e18;
        for(int d:tmp){
            if(b%d==0)ans=min(ans,a/d*b);
            else{
                ans=min(ans,(a+(d-b%d))/d*(b+(d-b%d)));
            }
        }
        cout<<ans<<"\n";
    }
}
