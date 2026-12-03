#include <bits/stdc++.h>

using namespace std;
long long C;
long long t;
long long a,b,c;
long long x;
long long u,o;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&C,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(a < b){
            long long f = b;
            b = a;
            a = f;
        }
        //cout << a << ' ' << b << endl;
        c = a-b;
        if(c == 0 or c%b == 0){
            printf("%lld\n",a);
            continue;

        }
        x = 0x3f3f3f3f3f3f3f3f;
        if(c>b){
            //cout << c;
            for(long long i = b;i*i <= c;i++){
                if(c%i == 0){
                    x = min(x,i-b);
                }
            }
            for(long long i = 2;i*i <= c and i <= b;i++){
                if(c%i == 0 and c/i > b){
                    x = min(x,(c/i)-b);
                }
            }
            x = min(x,c*2-a);
            printf("%lld\n",a+x);
        }else{
            for(long long i = 2;i*i <= c;i++){
                if(c%i ==0 and b%i == 0){
                    x = min(x,b*a/i);
                }else if(c%i ==0){
                    u = b/i;
                    u++;
                    o = i*u-b;
                    x = min(x,u*(a+o));
                }
            }

            o = a%c;
            if(o != 0)o = c-o;

            x = min(x,(a+o)*(b+o)/c);
            printf("%lld\n",x);
        }
    }

    return 0;
}
