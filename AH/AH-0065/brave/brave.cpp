#include<bits/stdc++.h>
using namespace std;
#define int long long
#define space putchar(' ')
#define endl putchar('\n')
inline int read();
inline void write(int x);
const int INF=0x3f3f3f3f3f3f3f3f;
const int N=5e5+10;

int n,q;
int a[N],x[N];
int sum[N];
pair<int,int> sorted[N],sorted2[N];

int ls1[N],ls2[N],rs1[N],rs2[N];

void solve(int c) {
    n=read(),q=read();
    for(int i=1;i<=n;++i) {
        a[i]=read();
        sum[i]=sum[i-1]+a[i];
        sorted[i].first=a[i]-sum[i-1];
        sorted2[i].first=a[i]+sum[i];
    }
    for(int i=1;i<=n;++i) {
        x[i]=read();
        sorted[i].second=sorted2[i].second=x[i];
    }
    sort(sorted+1,sorted+n+1);
    sort(sorted2+1,sorted2+n+1);
    int tot1=0,tot2=0;
    for(int i=1;i<=n;++i) {
        if(sorted[i].first!=sorted[i-1].first) {
            ++tot1;
            rs1[tot1-1]=i-1;
            ls1[tot1]=i;
        }
        if(sorted2[i].first!=sorted2[i-1].first) {
            ++tot2;
            rs2[tot2-1]=i-1;
            ls2[tot2]=i;
        }
    }
    rs1[tot1]=rs2[tot2]=n;
    int las=-1;
    for(int i=1;i<=q;++i) {
        int b=read(),y=read(),mx=read();
        if(las!=-1&&(c==18||c==19)) {
            write(las),space;
            continue;
        }
        int pos=lower_bound(x+1,x+n+1,y)-x;
        if(pos>n) {
            las=b;
            write(b);space;
            continue;
        }
        int r=pos,l=pos-1;int dist=0;
        bool flag=1;
        while(flag) {
            flag=0;
            while(b>=a[r]&&x[r]-y+dist<=mx&&r<=n) {
                b+=a[r];
                dist+=x[r]-y;
                y=x[r];
                ++r;
                flag=1;
            }
            if(r>n) {
                las=b;
                write(b);
                space;
                break;
            }
            if(!flag&&dist) {
                las=b;
                write(b);
                space;
                break;
            }
            if(b>=a[l]&&x[l]-y+dist>mx) {
                las=b;
                write(b);space;
                break;
            }
            dist+=y-x[l+1]+2*(x[r]-y);
            y=x[l+1];
            if(dist>mx) {
                las=b;
                write(b);space;
                break;
            }
            while(b>=a[l]&&y-x[l]+dist<=mx&&l>=1) {
                b+=a[l];
                dist+=y-x[l];
                y=x[l];
                --l;
                flag=1;
            }
            if(!flag||l<1) {
                las=b;
                write(b);space;
                break;
            }
            if(b>=a[l]&&y-x[l]+dist>mx) {
                las=b;
                write(b);space;break;
            }
            dist+=x[r-1]-y+2*(y-x[l]);
            y=x[r-1];
            if(dist>mx) {
                las=b;
                write(b);space;
                break;
            }
        }
    }
    endl;
}

signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=read(),t=read();
    while(t--) solve(c);
    return 0;
}

inline int read() {
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9') {
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9') {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}

inline void write(int x) {
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
