#include<cstdio>
#include<algorithm>
using namespace std;

#define int long long

// 
int c,t;
int a,b;

int f(int,int);
bool judge(int);

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);


    scanf("%lld %lld",&c,&t);
    while(t--) {
        scanf("%lld %lld",&a,&b);
        if(a > b) swap(a,b);
        int delta = b-a;
        if(delta == 1) {
            printf("%lld\n",f(a,b));
            continue;
        }
        if(judge(delta)) {
            int k = (b+(b%delta?delta:0))/delta;
            printf("%lld\n",delta*k);
            continue;
        }
        int tmp = f(a,b);
        int min_f = tmp;
        if(delta > 0){
            for(int i=1;i<=1000000 && tmp>b;i++) {
                a++,b++;tmp=f(a,b);
                if(tmp < min_f) {
                    min_f = tmp;
                }
            }
            int k = b/delta;
            if(b%delta > 0) k++;
            min_f = min(min_f,k*delta);
        }
        printf("%lld\n",min_f);
    }


    fclose(stdin);
    fclose(stdout);
    return 0;
}

int gcd(int x,int y)
{
    if(y == 0) {
        return x;
    }
    return gcd(y,x%y);
}

int f(int x,int y)
{
    return x*y/gcd(x,y);
}

bool judge(int x)
{
    if(x < 2) return false;
    for(int i=2;i*i<=x;i++) {
        if(x % i == 0) {
            return false;
        }
    }
    return  true;
}
