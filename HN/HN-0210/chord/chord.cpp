#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c,t,a,b,k,ans,minx=0x3f3f3f3f,xa,xb;
    scanf("%lld%lld",&c,&t);
    while  (t--){
        scanf("%lld%lld",&a,&b);
        if (abs(a-b)==1){
            long long n=a*b;
            cout<<n<<"\n";
        }
        else{
            minx=0x3f3f3f3f;
            for (int i=0;;i++){
                xa=a+i,xb=b+i;
                if(xa>minx) break;
                k=__gcd(xa,xb);
                ans=(xa*xb)/k;
                if (minx>ans){
                    minx=ans;
                }
            }
            printf("%lld\n",minx);
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
