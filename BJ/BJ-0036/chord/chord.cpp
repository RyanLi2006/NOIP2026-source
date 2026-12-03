#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int T;
int a,b;

inline int find(int x,int d){
    int rem = x % d;
    if (rem == 0)return x;
    return x + d - rem;
}

inline ll calc(int a,int b,int g){
    a = find(a,g);
    b = find(b,g);
    return (ll)a / g * b;
}

int main(){
    #ifndef kevin
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    #endif
    scanf("%*d%d",&T);
    while (T --){
        scanf("%d%d",&a,&b);
        int d = abs(a - b);
        if (d == 0){
            printf("%d\n",a);
            continue;
        }
        ll ans = 0x3f3f3f3f3f3f3f3f;
        for (int i = 1;i * i <= d;i ++){
            if (d % i == 0){
                ans = min(ans,calc(a,b,i));
                ans = min(ans,calc(a,b,d / i));
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}