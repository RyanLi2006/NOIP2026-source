#include<bits/stdc++.h>
using namespace std;
long long qiu(long long a,long long b,long long x){
    a+=x;
    b+=x;
    long long gys=__gcd(a,b);
    return (a/gys)*b;
}
long long suan(){
    long long a,b,ggg,cha,x=0,x1=-1,x2=-1;
    scanf("%lld %lld",&a,&b);
    if(a==b) return a;
    if(b>a)swap(a,b);
    if(__gcd(a,b)==b) return a;
    long long c=a-b;
    int i=1,k=1;
    if(c>b&&c!=1){
    while(1){
        i++;
        for(k=1;k<i;k++){
            if(k*a>i*b)break;
        }
        if(k*a<i*b||k==i) continue;
        if(c%(i-k)==0){
            x=(c/(i-k))*k-b;
            if(x<b){
                if(x1==-1){
                    x1=x;
                }
            }
            else{
                x2=x;
            }
            if(x1!=-1&&x2!=-1) break;
        }
    }
    return min(qiu(a,b,x1),qiu(a,b,x2));
    }
    else if(c==1){
        x=0;
    }
    return qiu(a,b,x);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    long long ans;
    scanf("%d %d",&c,&t);
    for(int i=0;i<t;i++){
        ans=suan();
        printf("%lld\n",ans);
    }
    return 0;
}
