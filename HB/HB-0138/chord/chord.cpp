#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        int a,b;
        scanf("%d%d",&a,&b);
        if(a>b){
            swap(a,b);
        }
        if(b%a==0){
            printf("%d\n",b);
            continue;
        }
        int x=abs(a-b);
        long long ans=9e18;
        for(int i=1;i*i<=x;i++){
            if(x%i==0){
                long long m=(a+i-1)/i*i,n=(b+i-1)/i*i;
                ans=min(ans,1ll*(m/i)*(n/i)*i);
                int x1=x/i;
                long long m1=(a+x1-1)/x1*x1,n1=(b+x1-1)/x1*x1;
                ans=min(ans,1ll*(m1/x1)*(n1/x1)*x1);
            }
        }
        printf("%lld\n",ans);
    }

    return 0;
}
