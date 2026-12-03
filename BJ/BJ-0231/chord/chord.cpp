#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        long long a,b;
        scanf("%lld %lld",&a,&b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        if(a>b)swap(a,b);
        if(a<=b/2){
            long long k=b/a,c=b-a,s=sqrt(c),ans=1;
            k-=1;
            for(long long i=1;i<=s;i++){
                if(c%i==0){
                    if(i<=k){
                        ans=max(ans,i);
                    }
                    if(c/i<=k){
                        ans=max(ans,c/i);
                    }
                }
            }
            long long tot=(c/ans)*(ans+1);
            printf("%lld\n",tot);
        }
        else{
            long long c=b-a,k=b/c;
            if(b%c!=0){
                k++;
            }
            long long bb=c*k,aa=bb-c;
            long long ans=(aa*bb)/c;
            printf("%lld\n",ans);

        }
    }
    return 0;
}
