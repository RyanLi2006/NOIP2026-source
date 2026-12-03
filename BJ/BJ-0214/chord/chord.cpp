#include<algorithm>
#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
typedef long long ll;
int c,t;
ll a,b,d,x,minn;
ll cal(ll n){
    ll k;
    if(a%n==0) k=0;
    else k=n-a%n;
    ll res=(a+k)/n*(b+k);
    return res;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(b==a){
            printf("%lld\n",b);
            continue;
        }
        if(b<a)swap(a,b);
        minn=a*b;d=b-a;
        for(ll i=1;i*i<=d;i++){
            if(d%i==0){
                minn=min(minn,min(cal(i),cal(d/i)));
            }
        }
        printf("%lld\n",minn);
    }
    return 0;
}