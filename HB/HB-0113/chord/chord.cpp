#include<cstdio>
using namespace std;
int t,C;
long long a,b,c;
long long swap_f;
void swap(long long &a,long long&b){swap_f=a,a=b,b=swap_f;}
long long gcd(long long a,long long b){
    return b==0?a:gcd(b,a%b);
}
long long ans;
long long min(long long a,long long b){return a<b?a:b;}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&C,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        ans=a/gcd(a,b)*b;
        if(a>b) swap(a,b);
        c=b-a;
        for(long long i=1;i*i<=c;i++){
            if(c%i==0){
                long long tmp=((a-1)/i+1)*i;
                long long x=tmp-a;
                // printf("tmp,x:%lld %lld  %lld %lld\n",c,i,tmp,x);
                ans=min(ans,tmp/i*(b+x));
                long long ti=c/i;
                tmp=((a-1)/ti+1)*ti;
                x=tmp-a;
                ans=min(ans,tmp/ti*(b+x));
            }
        }
        printf("%lld\n",ans);
    }
}