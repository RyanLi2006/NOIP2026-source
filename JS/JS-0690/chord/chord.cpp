#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int C,t;
    cin>>C>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        long long c=b-a;
        if(c==0){
            printf("%lld\n",b);
            continue;
        }else if(a<c){
            if(c%a==0){
                printf("%lld\n",b);
                continue;
            }
            long long z=1e9;
            for(long long i=1;i<=sqrt(c);i++){
                if(c%i==0){
                    long long x=i,y=c/i;
                    if(x>a&&x-a<z){
                        z=x-a;
                    }
                    if(y>a&&y-a<z){
                        z=y-a;
                    }
                }
            }
            printf("%lld\n",b+z);
        }else if(a>c){
            if(a%c==0){
                printf("%lld\n",a*b/c);
                continue;
            }
            long long z=c-a%c;
            printf("%lld\n",(a+z)/c*(b+z));
        }else{
            printf("%lld\n",b);
            continue;
        }
    }
    return 0;
}
