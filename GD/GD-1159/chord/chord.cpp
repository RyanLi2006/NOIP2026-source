#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

typedef long long LL;

LL c,T,a,b;
vector<LL> y;
__int128 ans;

__int128 calc(LL x){
    // cerr<<x<<' '<<a+x<<' '<<b+x<<"\n";
    return __int128(1)*(a+x)/__gcd(a+x,b+x)*(b+x);
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
	cin>>c>>T;
    while(T--){
        ans=0x3f3f3f3f3f3f3f3f;
        y.clear();
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        LL t=b-a;
        for(LL i=1;i*i<=t;i++){
            if(t%i==0){
                y.push_back(i);
                if(i*i!=t){
                    y.push_back(t/i);
                }
            }
        }
        for(LL i:y){
            //b+x为i倍数
            LL tmp=b;
            tmp=(tmp+i-1)/i*i;
            // cerr<<i<<' '<<tmp<<"\n";
            ans=min(ans,calc(tmp-b));
        }
        cout<<LL(ans)<<'\n';
        // cerr<<"===\n";
    }
	return 0;
}
//:)