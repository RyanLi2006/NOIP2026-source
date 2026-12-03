#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,q,cnt,ans,ys,v,nw,l;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(b<a){
            swap(a,b);
        }
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        ans=-1;v=b-a;
        for(long long i=1;i*i<=v;i++){
           if(v%i==0){
               nw=v/i;
               if(a%nw==0){
                   l=a/nw;
               }
               else{
                l=a/nw+1;
               }
               if(ans==-1){
                ans=l*(b-a+l*nw);
               }
               else{
                ans=min(ans,l*(b-a+l*nw));
               }
                nw=i;
               if(a%nw==0){
                   l=a/nw;
               }
               else{
                l=a/nw+1;
               }
               if(ans==-1){
                ans=l*(b-a+l*nw);
               }
               else{
                ans=min(ans,l*(b-a+l*nw));
               }
           }
        }
        if(ans==-1){
        ans=(a*b)/__gcd(a,b);}
        printf("%lld\n",ans);
    }
    return 0;
}
