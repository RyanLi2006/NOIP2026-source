#include<bits/stdc++.h>
#define int long long
using namespace std;
const int oo=0x7fffffffffffffll;
int gcd(int a,int b){
    if(a==0)return b;
    if(b==0)return a;
    return gcd(b,a%b);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%lld%lld",&c,&t);
    while(t--){
        int a,b;
        scanf("%lld%lld",&a,&b);
        if(a<=b)swap(a,b);
        int x=a-b,ans=oo;
        if(x==0){printf("%lld\n",a*b/gcd(a,b));continue;}
        else if(a-b<b){
            b=((b-1)/(a-b)+1)*(a-b);
            printf("%lld\n",(x+b)*b/gcd(x,b));
            continue;
        }
        for(int i=1;i*i<=x;i++){
            if(x%i==0){
                if(i>=b&&i<=a-b)ans=min(ans,i);
                if(x/i>=b&&x/i<=a-b)ans=min(ans,x/i);
            }
        }
        printf("%lld\n",min(a*b/gcd(a-b,b),(a-b+ans)*ans/gcd(a-b,ans)));
    }
    return 0;
}
