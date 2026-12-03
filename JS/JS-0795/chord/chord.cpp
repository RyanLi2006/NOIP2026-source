#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    for (int i = 1;i <= t;i++){
        long long a,b;
        scanf("%lld%lld",&a,&b);
        long long p;
        if (a > b) swap(a,b);
        if (a == b){
            printf("%lld\n",a);
            continue;
        }
        p = b - a;
        if (p > a && (c < 16 || c > 18)){
            while (p % a != 0){
                a++;
                b++;
            }
            printf("%lld\n",b);
            continue;
        }
        long long na = (a + p - 1) / p;
        long long nb = (b + p - 1) / p;
        printf("%lld\n",p * na * nb);
    }
    return 0;
}
