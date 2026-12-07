#include <bits/stdc++.h>
using namespace std;
#define int long long
const int INF=0x3f3f3f3f3f3f3f3f;
int Q_rd(){
    int res=0,f=1;
    char c=getchar();
    while(c<'0'||'9'<c){
        if(c=='-')f=-1;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        res=(res<<1)+(res<<3)+c-'0';
        c=getchar();
    }
    return res*f;
}
int calc(int a,int b,int d){
    if(d==0)return INF;
    if(a%d!=b%d)return INF;
    if(a%d==0)return a*b/__gcd(a,b);
    int x=d-a%d;
    return (a+x)*(b+x)/__gcd(a+x,b+x);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c=Q_rd(),t=Q_rd();
    while(t--){
        int a=Q_rd(),b=Q_rd();
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        int ans=INF;
        if(a<b)swap(a,b);
        int s=sqrtl(a-b);
        for(int i=1;i<=s;i++){
            if((a-b)%i)continue;
            ans=min(ans,calc(a,b,i));
            ans=min(ans,calc(a,b,(a-b)/i));
        }
        printf("%lld\n",ans);
    }
    return 0;
}
