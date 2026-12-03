#include<iostream>
#include<algorithm>
using namespace std;
const int maxn=500005;
using ll=long long;
int cid,T,n,q,a[maxn],p[maxn];
ll pre[maxn];
struct DS{
    int gy[maxn];
    ll st[20][maxn];
    void build(){
        ll nw=0;
        for(int i=1;i<=n;++i){
            st[0][i]=gy[i]-nw;
            nw+=gy[i];
        }
        for(int j=1;j<=19;++j){
            for(int i=1;i<=n-(1<<j)+1;++i){
                st[j][i]=max(st[j-1][i],st[j-1][i+(1<<j-1)]);
            }
        }
    }
    int query(int x,ll y){
        /*for(int i=19;i>=0;--i){
            if(x+(1<<i)-1<=n&&st[i][x]<=y)x+=(1<<i);
        }*/
        if(x+(1<<19)-1<=n&&st[19][x]<=y)x+=524288;
if(x+(1<<18)-1<=n&&st[18][x]<=y)x+=262144;
if(x+(1<<17)-1<=n&&st[17][x]<=y)x+=131072;
if(x+(1<<16)-1<=n&&st[16][x]<=y)x+=65536;
if(x+(1<<15)-1<=n&&st[15][x]<=y)x+=32768;
if(x+(1<<14)-1<=n&&st[14][x]<=y)x+=16384;
if(x+(1<<13)-1<=n&&st[13][x]<=y)x+=8192;
if(x+(1<<12)-1<=n&&st[12][x]<=y)x+=4096;
if(x+(1<<11)-1<=n&&st[11][x]<=y)x+=2048;
if(x+(1<<10)-1<=n&&st[10][x]<=y)x+=1024;
if(x+(1<<9)-1<=n&&st[9][x]<=y)x+=512;
if(x+(1<<8)-1<=n&&st[8][x]<=y)x+=256;
if(x+(1<<7)-1<=n&&st[7][x]<=y)x+=128;
if(x+(1<<6)-1<=n&&st[6][x]<=y)x+=64;
if(x+(1<<5)-1<=n&&st[5][x]<=y)x+=32;
if(x+(1<<4)-1<=n&&st[4][x]<=y)x+=16;
if(x+(1<<3)-1<=n&&st[3][x]<=y)x+=8;
if(x+(1<<2)-1<=n&&st[2][x]<=y)x+=4;
if(x+(1<<1)-1<=n&&st[1][x]<=y)x+=2;
if(x+(1<<0)-1<=n&&st[0][x]<=y)x+=1;
        return x;
    }
}t1,t2;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>cid>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;++i)cin>>a[i],pre[i]=pre[i-1]+a[i];
        for(int i=1;i<=n;++i)cin>>p[i];
        for(int i=1;i<=n;++i){
            t1.gy[i]=a[i];
            t2.gy[i]=a[n-i+1];
        }
        t1.build();
        t2.build();
        while(q--){
            ll x,t;int pos;cin>>x>>pos>>t;
            int l=lower_bound(p+1,p+n+1,pos)-p-1,r=l+1,tu=0;
            while(1){
                if(tu&1){
                    int tmp=n-t2.query(n-l+1,x-(pre[n]-pre[l]))+1;
                    if(tmp==l&&tu)break;
                    if(t<pos-p[tmp]||tmp==0){
                        tmp=lower_bound(p+1,p+n+1,pos-t)-p;
                        x+=max(0ll,pre[l]-pre[tmp-1]);
                        //x+=pre[l]-pre[tmp-1];
                        break;
                    }
                    t-=pos-p[tmp];
                    x+=pre[l]-pre[tmp];
                    l=tmp;pos=p[l];
                }
                else{
                    int tmp=t1.query(r,x-pre[r-1]);
                    if(tmp==r&&tu)break;
                    if(t<p[tmp]-pos||tmp==n+1){
                        tmp=upper_bound(p+1,p+n+1,t+pos)-p-1;
                        x+=max(0ll,pre[tmp]-pre[r-1]);
                        //x+=pre[tmp]-pre[r-1];
                        break;
                    }
                    t-=p[tmp]-pos;
                    x+=pre[tmp-1]-pre[r-1];
                    r=tmp;pos=p[r];
                }
                tu++;
            }
            cout<<x<<' ';
        }
        cout<<'\n';
    }
    return 0;
}