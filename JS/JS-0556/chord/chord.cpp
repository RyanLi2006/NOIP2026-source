#include<bits/stdc++.h>
using namespace std;
long long a,b,c,T,ans;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--){
        scanf("%lld%lld",&a,&b);
        if(a < b) swap(a,b);
        long long cut = a - b;
        if(cut == 0) printf("%lld\n",a);
        else if(cut == 1) printf("%lld\n",a*b);
        else if(a % b == 0) printf("%lld\n",a);
        else{
            ans=-1;
            long long try_1 = a / b + 1 ;
            if(cut * 2 < a ){
                printf("%lld\n",a*b);
                continue;
            }
            for(int i = 1 ;i <= try_1;i ++ ){
                if(cut % i == 0){
                    long long t1 =  cut / i;
                    if(t1 * (i + 1) - a == t1 - b&&t1 * (i + 1) - a >= 0&&t1 - b >= 0){
                        ans = t1 * (i+1);
                        //cout << i << "?? " << ans<<endl;
                    }
                }
            }
            printf("%lld\n",ans);
        }
    }



    return 0;
}

