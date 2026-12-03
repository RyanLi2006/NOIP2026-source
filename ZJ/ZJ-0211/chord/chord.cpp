#include <bits/stdc++.h>
#define v1 first 
#define v2 second 
#define sc scanf 
#define pr printf 
#define ll long long 
#define INF 0x3f3f3f3f3f3f3f3fll
#define IINF 0x3f3f3f3f
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int _,t;sc("%d%d",&_,&t);
    while(t--){
        int a,b;
        sc("%d%d",&a,&b);
        int x=abs(a-b);
        if(!x){
            pr("%d\n",a);continue;
        }
        vector<int> vv;
        for(int i=1; (ll)i*i<= x; i++){
            if(x%i==0){
                vv.push_back(i);
                if((ll)i*i!=x)vv.push_back(x/i);
            }
        }
        ll ans=INF;
        for(auto y:vv){
            int tmp=(a+y-1)/y*y-a;
            ans=min(ans,(ll)(a+tmp)*(b+tmp)/y);
        }
        pr("%lld\n",ans);
    }
    return 0;
}