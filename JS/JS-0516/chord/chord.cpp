#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c,t;
    scanf("%lld%lld", &c, &t);
    for(int i=0;i<t;i++){
        int a,b;
        scanf("%lld%lld", &a, &b);
        if(a==b){
            printf("%lld%s", a, "\n");
            continue;
        }
        int ans = a*b;
        int n = max(a, b) - min(a, b);
        for(int j=1;j*j<=n;j++){
            if(n%j==0){
                int m = (j-a % j)%j;
                ans = min(ans, (a+m)/j*(b+m));
                int k = n/j;
                int s = (k-a%k)%k;
                ans = min(ans, (a+s)/k*(b+s));
            }
        }
        printf("%lld%s", ans, "\n");
    }
    return 0;
}
