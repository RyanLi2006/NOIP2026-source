#include<bits/stdc++.h>
using namespace std;
const int V=1e5+10;
long long a,b;
long long c;
int s,_;
// bool f[V];
// int prime[V];
// int cnt;
// inline void ols(){
//     for(int i=2;i<V;i++){
//         if(!f[i]){
//             prime[++cnt]=i;
//         }
//         for(int j=1;j<=cnt;j++){
//             if(prime[j]*i>=V) break;
//             f[prime[j]*i]=1;
//             if(i%prime[j]==0) break;
//         }
//     }
//     return;
// }
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&s,&_);
    while(_--){
        scanf("%lld%lld",&a,&b);
        if(a>b) swap(a,b);
        c=b-a;
        if(s<=15){
            long long ans=a*b/__gcd(a,b);
            for(int i=1;i<=c;i++){
                ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
            }
            printf("%lld\n",ans);
        }else if(s<=18){
            long long ans=a*b/__gcd(a,b);
            long long ad=c-(a%c);
            a+=ad;
            b+=ad;
            ans=min(ans,a*b/__gcd(a,b));
            printf("%lld\n",ans);
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}