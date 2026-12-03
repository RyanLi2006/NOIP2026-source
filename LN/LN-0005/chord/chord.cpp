#include <cstdio>
#include <algorithm>
#define int long long
using namespace std;
int c,t,a,b;
int gcd(int a,int b){
    if(a>b){
        swap(a,b);
    }
    if(a==0){
        return b;
    }
    return gcd(b%a,a);
}
inline int calc(int shu){
    int mba;
    if(a%shu==0){
        mba=a;
    }
    else{
        mba=(a/shu+1)*shu;
    }
    int x=mba-a;
    int mbb=b+x;
    return mba*mbb/gcd(mba,mbb);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(a>b){
            swap(a,b);
        }
        int cz=b-a;
        if(cz==0){
            printf("%lld\n",a);
            continue;
        }
        int ans=0x3f3f3f3f3f3f3f3f;
        for(int i=1;i*i<=cz;i++){
            if(cz%i==0){
                int ret=calc(i);
                ans=min(ans,ret);
                if(i*i!=cz){
                    ret=calc(cz/i);
                    ans=min(ans,ret);
                }
            }
        }
        printf("%lld\n",ans);
    }
}