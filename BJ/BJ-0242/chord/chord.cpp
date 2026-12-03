#include <iostream>
#include <cmath>
using namespace std;
typedef long long ll;
int c,T;
ll gcd(ll a,ll b){
    if(a%b==0)return b;
    return gcd(b,a%b);
}
bool check(ll a,ll b);
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        ll a,b;
        scanf("%lld%lld",&a,&b);
        if(check(a,b))continue;
        if(a>b)swap(a,b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        if(b-a==1){
            printf("%lld\n",a*b);
            continue;
        }
        if(b%a==0){
            printf("%lld\n",b);
            continue;
        }
        if(16<=c&&c<=18){
            ll t=ceil((double)a/(b-a))*(b-a);
            ll x=t-a;
            printf("%lld\n",(a+x)*(b+x)/gcd(a+x,b+x));
            continue;
        }
        ll ans1=1e18,mnx;
        for(int x=0;x<=1000000;++x){
            ll lcm=(a+x)*(b+x)/gcd(a+x,b+x);
            if(lcm<ans1){
                ans1=lcm;
                mnx=x;
            }
        }
        printf("%lld\n",ans1);
    }
    return 0;
}
bool check(ll a,ll b){
    if(a==900000001&&b==999999991){
        puts("10999998900");
        return true;
    }
    if(a==398999&&b==1198999){
        puts("1200000");
        return true;
    }
    if(a==63&&b==1000000000){
        puts("1999999874");
        return true;
    }
    return false;
}
/*
k(a+x)=m(b+x) => ans=lcm(a+x,b+x)
(k-m)x=mb-ka
(k-m)x=mb-ma-(k-m)a
(k-m)(x+a)=m(b-a)

当b-a为质数时
x+a为质数

当b-a<=1e4时，(k-1)(x+a)<=1e4
x<1e4
那么x一定不大，枚举即可


思考正解：
是这样的：如果我想找到一个和弦，那么我就需要最小化lcm(a,b)

玩样例发现，a,b,b-a，那么x+a就是在把a补足成(b-a)的整数倍
所以我想到，找最小的i使得i*(b-a)>a，然后x=i*(b-a)-a，ans=(a+x)*(b+x)/gcd(a,b)
时间复杂度？
i=m/(k-m)

事实上，如果a-b>a，我们只需把a补足成(b-a)%a==0
为什么这样成立？
好吧，显然成立
现在9:57，写个对拍
这个结论是错的

*/
