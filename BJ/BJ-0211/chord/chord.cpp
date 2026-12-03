#include<bits/stdc++.h>
using namespace std;
#define int long long
int cid,T,a,b;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>cid>>T;
    while(T--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        if(a>b) swap(a,b);
        int c=b-a,t,p;
        int ans=1e18;
        for(int i=1;i*i<=c;++i){
            if(c%i==0){
                p=c/i;
                t=a/i+(bool)(a%i);
                ans=min(ans,t*(t*i+c));
                t=a/p+(bool)(a%p);
                ans=min(ans,t*(t*p+c));
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}