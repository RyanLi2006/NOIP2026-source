#include<bits/stdc++.h>
#define int long long
#define db double
#define fi first
#define se second
#define ls u<<1
#define rs (u<<1)|1
#define ios ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using namespace std;
const int N=2e5+5;
const int mod=1e9+7;
const int inf=0x3f3f3f3f;
int n,a,b;
//XThalYon
int rd() {
    int num=0,k=1,c=getchar();
    while(!isdigit(c)) {
        if(c=='-') k=-1;
        c=getchar(); 
    } while(isdigit(c)) {
        num=num*10+c-48;
        c=getchar();
    }
    return num*k;
}
int lc(int x,int y) {
    return x/__gcd(x,y)*y;
}
signed main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int C=rd(),T=rd();
    while(T--) {
        a=rd(),b=rd();
        if(a>b) swap(a,b);
        int d=abs(b-a);
        if(C>=10&&C<=12 || d==1) {
            printf("%lld\n",a*b);
            continue;
        }
        if(C>=16&&C<=18) {
            int p=a/d;
            if(p*d<a) p++;
            printf("%lld\n",min(a*b,(a+p*d-a)*(b+p*d-a)/d));
            continue;
        }
        int k=__gcd(a,b);
        int ans=a/k*b;
        for(int i=1;i<=d;i++) {
            if(max(a+i,b+i)>=ans)break;
            ans=min(ans,lc(a+i,b+i));
        }
        printf("%lld\n",ans);
    }
    return 0;
}
/*
pts: 90
*/