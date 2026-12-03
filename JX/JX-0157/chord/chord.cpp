#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned ll
int tes;

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>tes>>tes;
    while(tes--){
        ull a,b;
        cin>>a>>b;
        if(a<b)swap(a,b);
        ull ds=a-b;
        if(ds==0){
            cout<<a<<'\n';
            continue;
        }
        ull ans=a*b,bs;
        ull ks=b%ds;
        for(int i=1;i*i<=ds;i++){
            if(ds%i==0){
                if(ks<=i){
                    bs=i-ks;
                    ans=min(ans,(a+bs)/i*(b+bs));
                }
                if(ks<=ds/i){
                    bs=ds/i-ks;
                    ans=min(ans,(a+bs)/(ds/i)*(b+bs));
                    //if(ds/i==ds)cout<<(a+bs)/(ds/i)*(b+bs)<<'\n';
                }
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
