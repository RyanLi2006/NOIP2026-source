#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int c,t,cnt;
long long prims[303030];
long long gcd(long long a,long long b){
    if(!a) return b;
    if(!b) return a;
    return gcd(b,a%b);
}int find(long x){
    int l = 1,r = cnt,mid,ans = cnt;
    while(l<=r){
        mid = (l+r)>>1;
        if(prims[mid]>=x) ans = mid,r = mid-1;
        else l = mid+1;
    }return ans;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        long long a,b;scanf("%lld%lld",&a,&b);
        if(a>b) swap(a,b);
        if(2*a>b){
            long long x = b-a;long long y = a/x+(int)(bool(a%x));
            printf("%lld\n",x*y*(y+1));
        }else{
            cnt = 0;long long x = b-a;
            for(long long i = 1;i*i<=x;i++) if(!(x%i)) prims[++cnt] = i,prims[++cnt] = x/i;
            sort(prims+1,prims+cnt+1);
            long long g = prims[find(a)];
            printf("%lld\n",x+g);
        }
    }
    return 0;
}
