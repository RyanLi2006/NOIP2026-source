#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,ans;
void solve(){
    scanf("%lld%lld",&a,&b);
    if (a == b){
        printf("%lld\n",a);
        return ;
    }
    if (a < b) swap(a,b);
    int k = a - b;
    ans = LONG_LONG_MAX;
    for (int i = 1;i * i <= k;i++){
        if (k % i == 0){
            int x = a / i,y = b / i;
            if (a % i) x++;
            if (b % i) y++;
            ans = min(ans,i * x * y);
            int j = k / i;
            x = a / j,y = b / j;
            if (a % j) x++;
            if (b % j) y++;
            ans = min(ans,j * x * y);
        }
    }
    printf("%lld\n",ans);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%lld%lld",&c,&t);
    while(t--) solve();
    return 0;
}
