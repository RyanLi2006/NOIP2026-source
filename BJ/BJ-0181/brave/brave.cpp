#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=500005;
int c,t,n,q;
int a[maxn],x[maxn];
int y;
ll b,r;
ll read(){
    ll res=0,fh=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') fh=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        res=res*10+(ch-'0');
        ch=getchar();
    }
    return res*fh;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int tt=1;tt<=t;tt++){
        n=read();q=read();
        for(int i=1;i<=n;i++) a[i]=read();
        for(int i=1;i<=n;i++) x[i]=read();
        for(int i=1;i<=q;i++){
            b=read();y=read();r=read();
            if(y>x[n]){
                printf("%lld ",b);
                continue;
            }
            int pos=lower_bound(x+1,x+n+1,y)-x;
            int l=pos,ri=pos;
            r-=x[pos]-y;
            int fx=1;
            int fail=0;
            while(r>0&&pos>=1&&pos<=n&&fail<=2){
                //cout<<pos<<' ';
                if(b>=a[pos]){
                    b+=a[pos];
                    fail=0;
                }
                else{
                    if(fx==1) ri--;
                    else l++;
                    fx=-fx;
                    fail++;
                }
                if(fx==1){
                    r-=x[ri+1]-x[pos];
                    pos=ri+1;
                    ri=pos;
                }
                else{
                    r-=x[pos]-x[l-1];
                    pos=l-1;
                    l=pos;
                }
            }
            if(r==0&&b>=a[pos]) b+=a[pos];
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
