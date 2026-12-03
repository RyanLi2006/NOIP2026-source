#include<bits/stdc++.h>
#define int long long
#define INT_MAX LLONG_MAX
using namespace std;

void solve(){
    int a,b; scanf("%lld %lld",&a,&b);
    if(a == b)return printf("%lld\n",a),void();
    if(a<b)std::swap(a,b);
    int tmp = a-b;
    int ans = INT_MAX;
    for(int i=1;i*i<=tmp;i++){
        if(tmp%i != 0)continue;
        int k = i;
        int ta = (a+k-1)/k,tb = (b+k-1)/k,diff = (a-b)/k;
        if(diff <= ta-tb)ans = std::min(ans,ta*(ta-diff)*k);
        else ans = std::min(ans,tb*(tb+diff)*k);

        k = tmp/i;
        ta = (a+k-1)/k,tb = (b+k-1)/k,diff = (a-b)/k;
        if(diff <= ta-tb)ans = std::min(ans,ta*(ta-diff)*k);
        else ans = std::min(ans,tb*(tb+diff)*k);
    }
    printf("%lld\n",ans);
}

signed main(){
    freopen("chord.in","r",stdin); freopen("chord.out","w",stdout);
    int C,T; scanf("%lld %lld",&C,&T);
    while(T--)solve();
    return 0;
}
//maths problem? done(9:02) please don't guafen
