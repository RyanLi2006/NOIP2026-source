#include<bits/stdc++.h>
using namespace std;

int c,t,a,b;

int gcd(int a,int b){
    return b==0?a:gcd(b,a%b);
}
long long get(int i){
    if(a%i==0) return 1ll*a*b/gcd(a,b);
    else{
        int x=i-a%i;
        return 1ll*(a+x)*(b+x)/gcd(a+x,b+x);
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&a,&b);
        if(a==b) printf("%d\n",a);
        else{
            int d=abs(a-b);
            long long ans=1ll*a*b/gcd(a,b);
            for(int i=1;i<=sqrt(d);i++){
                if(d%i==0){
                    ans=min(ans,get(i));
                    ans=min(ans,get(d/i));
                }
            }
            printf("%lld\n",ans);
        }
    }
    return 0;
}
