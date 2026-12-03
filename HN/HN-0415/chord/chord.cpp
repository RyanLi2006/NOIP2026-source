#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;

int c,t,a,b;

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(a>b) swap(a,b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        int c=b-a;
        if(a>=c){
            int d=a/c;
            int e=d*c+c;
            if(a%c==0) e=d*c;
            printf("%lld\n",e*(e+c)/c);
        }else{
            int e=0;
            if(a*a<=c){
                for(int i=a;i*i<=c;i++){
                    if(c%i==0){
                        e=i;
                        break;
                    }
                }
                if(e==0){
                   for(int i=sqrt(c);i>=1;i--){
                        if(c%i==0){
                            e=c/i;
                            break;
                        }
                    }
                }

            }else{
                for(int i=c/a;i>=1;i--){
                    if(c%i==0){
                        e=c/i;
                        break;
                    }
                }
            }
            printf("%lld\n",e+c);
        }

    }

    return 0;
}
