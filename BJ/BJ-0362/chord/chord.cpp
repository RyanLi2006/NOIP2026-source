#include<iostream>
#include<cstdio>

using namespace std;

long long a,b,a_,b_,gcdab,maxab,minab;
unsigned long long ans,gcdab_;


long long gcd(long long a,long long b){
    if(b==0)return a;
    return gcd(b,a%b);
}

void solve(){
    long long cha=b-a,i_;
    for(long long i=2;i*i<=cha;i++){
        if((cha%i)==0){
            a_=(a/i)*i+i;
            b_=cha+a_;
            gcdab_=gcd(a_,b_);
            if(ans>a_/gcdab_*b_)ans=a_/gcdab_*b_;
            i_=cha/i;
            a_=(a/i_)*i_+i_;
            b_=cha+a_;
            gcdab_=gcd(a_,b_);
            if(ans>a_/gcdab_*b_)ans=a_/gcdab_*b_;
        }
    }
    a_=(a/cha)*cha+cha;
    b_=cha+a_;
    gcdab_=gcd(a_,b_);
    if(ans>a_/gcdab_*b_)ans=a_/gcdab_*b_;
    return ;
}

int c,t;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
        while(t--){
            scanf("%lld%lld",&a,&b);
            if(a==b){
                printf("%lld\n",a);
                continue;
            }
            if(a>b){
                maxab=a;
                minab=b;
                a=minab;
                b=maxab;
            }
            else{
                maxab=b;
                minab=a;
            }
            if(b-a==1){
                printf("%lld\n",a*b);
                continue;
            }
            if(!b%a){
                printf("%lld\n",b);
                continue;
            }
            gcdab=gcd(a,b);
            ans=a/gcdab*b;
            solve();
            printf("%lld\n",ans);
        }
    return 0;
}
