#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5e5+5,P=1e17+5;
inline ll read(){
    ll x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')f=-1;
        c=getchar();
    }while(c>='0'&&c<='9'){
        x=(x<<1)+(x<<3)+(c^48);
        c=getchar();
    }return x*f;
}
inline void print(ll x){
    if(x>9)print(x/10);
    putchar(x-(x/10)*10+'0');
    return ;
}ll a[N],sq[N],sh[N],w[N],shh[N],wh[N],maq[N],mah[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll o=read(),T=read();
    while(T--){
        ll n=read(),q=read();
        // memset(sq,0,sizeof(sq));
        // memset(shh,0,sizeof(shh));
        // memset(sh,0,sizeof(sh));
        // memset(w,0,sizeof(w));
        // memset(wh,0,sizeof(wh));
        // memset(a,0,sizeof(a));
        // memset(mah,0,sizeof(mah));
        // memset(maq,0,sizeof(maq));
        for(int i=1;i<=n;i++){
            a[i]=read();
            // sq[i]=sq[i-1]+a[i];
            // maq[i]=max(maq[i-1],a[i]);
        }
        // for(int i=n;i>=1;i--){shh[i]=shh[i+1]+a[i];mah[i]=max(mah[i+1],a[i]);}
        // for(int i=1;i<=n;i++){sh[i]=shh[n-i+1];mah[i]=mah[n-i+1];}
        for(int i=1;i<=n;i++)w[i]=read();
        // for(int i=1;i<=n;i++)wh[i]=w[n-i+1];
        // sq[n+1]=P;sh[n+1]=P;
        w[0]=-P;
        w[n+1]=P;
        maq[n+1]=P;mah[n+1]=P;
        while(q--){
            ll g=read(),y=read(),t=read();
            if(y>w[n]||t<=0){print(g);putchar(' ');continue;}
            ll l=lower_bound(w,w+n+2,y)-w;
            ll r=l-1;
            // l=n-l+1;
            int b=0;t=t-(w[r+1]-y);y=w[r+1];
            // cout<<"\n? "<<r<<' '<<l<<"!!\n";
            while(1){
                b=1;
                while(1){
                    if(r>=n){b=2;break;}
                    if(g>=a[r+1]&&t>=w[r+1]-y){
                        r++;
                        t=t-(w[r]-y);
                        y=w[r];
                        g+=a[r];
                        if(b)b=0;
                    }else break;
                }
                while(1){
                    if(l<=1||b==2){b=2;break;}
                    if(g>=a[l-1]&&t>=y-w[l-1]){
                        l--;
                        t=t-(y-w[l]);
                        y=w[l];
                        g+=a[l];
                        if(b)b=0;
                    }else break;
                }
             /*   ll x=upper_bound(maq,maq+n+2,g)-maq;
                cout<<x<<' '<<r<<' '<<maq[x]<<' '<<g<<"!!.\n";
                if(x-1>=r){
                    b=0;
                    if(w[x-1]-y>=t){
                        ll z=upper_bound(w,w+x+1,y+t)-w;
                        g=g+sq[z-1]-sq[r-1];
                        break;
                    }g=g+sq[x-1]-sq[r-1];
                    if(x==n||t<=w[x]-y)break;
                    r=x;t=t-(w[x]-y);y=w[x];
                }
                ll xx=upper_bound(mah,mah+n+2,g)-mah;//h
                cout<<xx<<' '<<l<<' '<<mah[xx]<<' '<<g<<"!!;;\n";
                if(xx-1>=l){
                    b=0;
                    if(wh[xx-1]-y>=t){
                        ll z=upper_bound(wh,wh+x+1,y+t)-wh;
                        g=g+sh[z-1]-sh[l-1];
                        break;
                    }g=g+sh[xx-1]-sh[l-1];
                    if(xx==n||t<=wh[xx]-y)break;
                    l=xx;t=t-(wh[xx]-y);y=wh[xx];
                }*/
                if(b!=0||t<=0)break;
            }print(g);putchar(' ');
        }putchar('\n');
    }
    return 0;
}
