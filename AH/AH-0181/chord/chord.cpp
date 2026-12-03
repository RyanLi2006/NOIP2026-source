#include<bits/stdc++.h>
using namespace std;
long long t,a,b,s,cnt,q[100005];
long long gcd(long long x,long long y){
    long long r=x%y;
    while(r!=0){
        x=y;
        y=r;
        r=x%y;
    }
    return y;
}
void fin(long long k){
    for(long long i=1;i<=sqrt(k);i++){
        if(k%i==0){
            q[++cnt]=i;
            q[++cnt]=k/i;
        }
    }
    sort(q+1,q+1+cnt);
}
long long bs(){
    long long l=1,r=cnt,mid=(l+r)/2,ret=1e9;
    while(l<=r){
        if(q[mid]>=a){
            ret=min(ret,q[mid]);
            r=mid-1;
        }else{
            l=mid+1;
        }
        mid=(l+r)/2;
    }
    return ret;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&s,&t);
    while(t--){
        for(int i=1;i<=cnt;i++){
            q[i]=0;
        }
        scanf("%lld%lld",&a,&b);
        long long c=abs(a-b);
        if(a>b){
            swap(a,b);
        }
        fin(c);
        if(2*a<=b){
            long long pos=bs();
            //cout<<pos<<" ";

            long long jia=pos-a;
            a=a+jia;
            b=b+jia;
        }else{
            //cout<<a<<" ";
            long long jia;
            if(c==0){
                jia=0;
            }else{
                long long f;
                if(a%c==0){
                    f=0;
                }else{
                    f=1;
                }
                jia=(a/c+f)*c-a;
            }
            //cout<<jia<<" ";
            a=a+jia;
            b=b+jia;
        }
        printf("%lld\n",a*b/gcd(a,b));
    }
    return 0;
}
