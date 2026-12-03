#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll c,t,a,b;

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        if(a%b==0){
            printf("%lld\n",a);
            continue;
        }else if(b%a==0){
            printf("%lld\n",b);
            continue;
        }

        if(a>b){
            if(a/b==1)printf("%lld\n",a*b);
            else if(a/b==2&&a%b==1)printf("%lld\n",a+1);
            else{
                while(a%b!=0){
                    a++;
                    b++;
                }
                printf("%lld\n",a);
            }
            continue;
        }else if(b>a){
            if(b/a==1)printf("%lld\n",a*b);
            else if(b/a==2&&b%a==1)printf("%lld\n",b+1);
            else{
                while(b%a!=0){
                    b++;
                    a++;
                }
                printf("%lld\n",b);
            }
            continue;
        }
    }
    return 0;
}
