#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b; 
long long solve(long long x,long long y){
    if(y==0) return x;
    return solve(y,x%y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(a<b) swap(a,b);
        long long d=a-b;
        if(a==b){
            printf("%lld\n",a);
        }
        else{
            long long ans=a*b/solve(a,b);
            for(long long i=1;i*i<=d;i++){
                if(d%i==0){
                    long long h=(a+i-1)/i*i;
                    long long g=h-a+b;
                    // cout<<d<<" "<<i<<" "<<h<<" "<<g<<endl;
                    ans=min(ans,h*g/solve(h,g));
                    long long j=d/i;
                    h=(a+j-1)/j*j;
                    g=h-a+b;
                    // cout<<d<<" "<<j<<" "<<h<<" "<<g<<endl;
                    ans=min(ans,h*g/solve(h,g));
                }
            }
            printf("%lld\n",ans);
        }
    }
    return 0;
}