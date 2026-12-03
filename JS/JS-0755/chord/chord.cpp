#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a, b;
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--){
        scanf("%lld%lld", &a, &b);
        if(a > b) swap(a, b);
        if(a == b) printf("%lld\n", a);
        else if(b%a == 0) printf("%lld\n", b);
        else{
            ll cha = b-a;
            if(cha < a){
                int cnt = (a+cha-1)/cha;
                ll ans = cha*cnt*(cnt+1);
                printf("%lld\n", ans);
            }else{
                bool yn = false;
                for(int i = 1;i <= sqrt(cha);i++){
                    if(cha%i != 0) continue;
                    if(a <= i){
                        a = i;
                        b = i+cha;
                        printf("%lld\n", a/__gcd(a, b)*b);
                        yn = true;
                        break;
                    }
                }
                if(!yn){
                    for(int j = sqrt(cha);j >= 1;j--){
                        if(cha%j != 0) continue;
                        int i = cha/j;
                        if(a <= i){
                            a = i;
                            b = i+cha;
                            printf("%lld\n", a/__gcd(a, b)*b);
                            yn = true;
                            break;
                        }
                    }
                }
            }
        }

    }
    return 0;
}
//63
//1000000000
//999999937
//1999999874
/*
a+x
b+x
b-a
*/
//900000001
//999999991
//10999998900
//900000001 999999991 10999998900
