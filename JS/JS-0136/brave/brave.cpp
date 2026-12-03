#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll read(){
    ll num=0,sign=1;
    char ch=getchar();
    while(ch<'0'||ch>'9')sign=(ch=='-'?-1:1),ch=getchar();
    while(ch>='0'&&ch<='9')num=(num<<3)+(num<<1)+ch-'0',ch=getchar();
    return sign>0?num:-num;
}
void print(ll x){
    if(x>=10)print(x/10);
    putchar(x%10+'0');
}
const int N=5e5+5;
const ll INF=0x3f3f3f3f3f3f3f3f3f;
int c,t,n,q;
ll a[N],x[N],pfx[N],need[N],b,y,r;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),t=read();
    while(t--){
        n=read(),q=read();
        for(int i=1;i<=n;i++)a[i]=read();
        for(int i=1;i<=n;i++)x[i]=read();
        if(c>=15&&c<=17){
            for(int i=1;i<=n;i++)pfx[i]=pfx[i-1]+a[i];
            for(int i=1;i<=n;i++)need[i]=max(need[i-1],a[i]-pfx[i-1]);
            while(q--){
                b=read(),y=read(),r=read();
                int rt=upper_bound(need+1,need+n+1,b)-need-1;
                rt=min(rt,int(upper_bound(x+1,x+n+1,y+r)-x-1));
                b+=pfx[rt];
                print(b),putchar(' ');
            }
            putchar('\n');
            continue;
        }
        x[0]=-INF,x[n+1]=INF;
        while(q--){
            b=read(),y=read(),r=read();
            int lf=lower_bound(x+1,x+n+1,y)-x-1,rt=lf+1,dir=1,now;
            r-=x[rt]-y,now=rt,y=x[rt];
            while(r>=0){
                if(b<a[rt]&&b<a[lf])break;
                if(b>=a[now])
                    b+=a[now],dir?rt++:lf--;
                else dir=!dir;
                if(dir)r-=x[rt]-y,now=rt,y=x[rt];
                else r-=y-x[lf],now=lf,y=x[lf];
            }
            print(b),putchar(' ');
        }
        putchar('\n');
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
