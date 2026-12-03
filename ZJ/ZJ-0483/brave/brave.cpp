#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

ll inline read(){
    int c,w=1;
    ll ret=0;
    while((c=getchar())>'9'||c<'0') w=((c=='-'?-1:1));
    ret=c-48;
    while((c=getchar())<='9'&&c>='0') ret=ret*10+c-48;
    return ret*w;
}
ll const inf=1e18;
int const maxn=5e5+50;
int n,q;
ll a[maxn],x[maxn];
ll s1[maxn],s2[maxn];

struct Qry{
    ll b,y,r;
}qry[maxn];

namespace trivalbrute{

    void sol(){
//        for(int i=1;i<=n;i++) s1[i]=s1[i-1]+a[i];
//        s2[n]=a[n];
//        for(int i=n-1;i>=1;i--) s2[i]=s2[i+1]+a[i];

        for(int i=1;i<=q;i++){
            ll b=qry[i].b,y=qry[i].y,R=qry[i].r;
            //strength pos timelim

            //no kill go to the end
            if(y>x[n]){
                cout<<b<<' ';
                continue;
            }

            ll t=0;
            // go to first monster
            int r=lower_bound(x+1,x+n+1,y)-x;
            int l=r-1;
           // cout<<l<<' '<<r<<' '<<n<<'\n';
            bool forward=1;
            while(1){
                if((l==0&&forward==0)||(r==n+1&&forward)) break;
                if(a[l]>b&&a[r]>b) break;
                if(forward){
                    ll delt=abs(x[r]-y);
                    if(t+delt>R) break;
                    t+=delt;
                    y=x[r];
                    if(b>=a[r]) b+=a[r],r++;
                    else forward^=1;
                }else{
                    ll delt=abs(y-x[l]);
                    if(t+delt>R) break;
                    t+=delt;
                    y=x[l];
                    if(b>=a[l]) b+=a[l],l--;
                    else forward^=1;
                }
            }
            if(i==q) cout<<b;
            else cout<<b<<' ';
        }
        cout<<endl;
    }
}

namespace C{
    ll f[maxn];
    void sol(){
        for(int i=1;i<=n;i++) s1[i]=s1[i-1]+a[i];
//        s2[n]=a[n];
//        for(int i=n-1;i>=1;i--) s2[i]=s2[i+1]+a[i];
        f[1]=a[1];
        for(int i=2;i<=n;i++){
           f[i]=a[i]-s1[i-1];
        }
        for(int i=1;i<=n;i++) f[i]=max(f[i],f[i-1]);
        // for(int i=1;i<=n;i++) cout<<f[i]<<' ';
        // puts("");

        for(int i=1;i<=q;i++){
            ll b=qry[i].b,y=qry[i].y,R=qry[i].r;

            if(abs(y-x[1])>R){
                cout<<b<<' ';
                continue;
            }
            ll rmax=lower_bound(x+1,x+n+1,y+R)-x;
            if(x[rmax]>y+R) rmax--;
            rmax=min(rmax,1ll*n);
            //[1,rmax]
            int pos=upper_bound(f+1,f+rmax+1,b)-f-1;
            //cout<<y+R<<" "<<rmax<<' '<<pos<<' '<<x[pos]<<'\n';
            cout<<b+s1[pos]<<' ';
        }
        puts("");
    }


}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    int c=read(),t=read();
    while(t--){
        n=read(),q=read();
        for(int i=1;i<=n;i++) a[i]=read();
        for(int i=1;i<=n;i++) x[i]=read();
        for(int i=1;i<=q;i++){
            qry[i].b=read();
            qry[i].y=read();
            qry[i].r=read();
        }
        if(c<=9) trivalbrute::sol();
        else if(15<=c&&c<=17) C::sol();
        else trivalbrute::sol();
    }


    return 0;
}
/*
g++ -std=c++14 -O2 brave.cpp -o brave
*/