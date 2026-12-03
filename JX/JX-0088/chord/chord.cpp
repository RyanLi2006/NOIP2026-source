#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll gcd(ll a,ll b){
    return a%b ? gcd(b,a%b) : b ;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll a,b,m;
    ll ans,res,x,mar;
    int c,t;
    scanf("%d %d",&c,&t);
    while(t--){
        scanf("%lld %lld",&a,&b);
        if(a>b){
            m=a;
            a=b;
            b=m;
        }
        ans=a*b/gcd(a,b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        if(abs(a-b)==1.0){
            printf("%lld\n",ans);
            continue;
        }
        x=0;
        for(;x<=b%a;x++){
                if((b-a)%(a+x)==0){
                    res=(a+x)*(b+x)/gcd(a+x,b+x);
                if(ans>res){
                    ans=res;
                }
                break;
                }
            }
        x=b%a;
        res=(a+x)*(b+x)/gcd(a+x,b+x);
        if(ans>res){
            ans=res;
        }
        if(b-2*a>0){
            for(;x<=b-2*a;x+=a){
                if((b-a)%(a+x)==0){
                    res=(a+x)*(b+x)/gcd(a+x,b+x);
                if(ans>res){
                    ans=res;
                }
                break;
                }
            }
        }
        else{
            for(;x>0;x--){
                if((a+x)%(b-a)==0){
                    res=(a+x)*(b+x)/gcd(a+x,b+x);
                if(ans>res){
                    ans=res;
                }
                break;
                }
            }
        }
        //printf("%lld ",x);
        printf("%lld\n",ans);
    }
    return 0;
}
