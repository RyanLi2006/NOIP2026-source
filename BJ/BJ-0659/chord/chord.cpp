#include <bits/stdc++.h>
#define int long long
#define rep(i,s,t) for(int i=s;i<=t;i++)
using namespace std;
int T,a,b,n,ans,s[1000005],idx;
int gcd(int x,int y){
    if(y==0){
        return x;
    }
    return gcd(y,x%y);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int id;
    scanf("%lld",&id);
    scanf("%lld",&T);
    while(T--){
        idx=0;
        scanf("%lld%lld",&a,&b);
        if(b<a)swap(a,b);
        n=b-a;
        ans=a/gcd(a,b)*b;
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        for(int i=1;i*i<=n;i++){
            if(n%i==0){
                if(i*i!=n)s[++idx]=n/i;
                s[++idx]=i;
            }
        }
        sort(s+1,s+1+idx);
        int tmp1,tmp2;
        rep(i,1,idx){
            tmp1=(a/s[i]+1)*s[i];
            tmp2=(b/s[i]+1)*s[i];
            ans=min(ans,tmp1/gcd(tmp1,tmp2)*tmp2);
        }
        printf("%lld\n",ans);
    }
    return 0;
}
