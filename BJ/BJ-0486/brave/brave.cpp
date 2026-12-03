#include <bits/stdc++.h>
using namespace std;
#define pc putchar_unlocked
#define gc getchar_unlocked
#define int long long
#define ull unsigned long long
#define double long double
#define endl '\n'
#define w(x) cerr<<#x<<':'<<x<<endl
#define dbg cerr<<"\n-----------------\n"
#define fi first
#define sc second
#define pii pair<int,int>
namespace IO{
    template<typename T>
    inline void read(T &x){
        x=0;bool fl=1;
        char c=gc();
        while(c<'0' || c>'9'){if(c=='-') fl=0;c=gc();}
        while(c>='0' && c<='9'){x=(x<<1)+(x<<3)+(c^48),c=gc();}
        x=fl?x:-x;
    }
    template<typename T>
    void write(T x){
        if(x<0) pc('-');
        if(x>9) write(x/10);
        pc(x%10+'0');
    }
};
using namespace IO;
const int inf=3e18;
const int mod=998244353;
const int N=5e5+5;
int T,n,m,c,q,k,b,x,y,z,l,r,L,R,cnt,now,len,ans,fl;
int a[N],nxt[N],lst[N],pos[N],stk[N],tot,sm[N],sp;
void jump(){
    if(fl==1){
        if(a[R]>b+sm[R-1]-sm[L]){
            if(a[L]>b+sm[R-1]-sm[L]){sp=0;return;}
            if(pos[R]-pos[L]>r){sp=0;return ;}
            r-=pos[R]-pos[L];
            fl=0;
        }else{
            if(pos[nxt[R]]-pos[R]>r){
                sp=0;
                R=upper_bound(pos,pos+2+n,pos[R]+r)-pos;
            }else{
                r-=pos[nxt[R]]-pos[R];
                R=nxt[R];
            }
        }
    }else{
        if(a[L]>b+sm[R-1]-sm[L]){
            if(a[R]>b+sm[R-1]-sm[L]){sp=0;return;}
            if(pos[R]-pos[L]>r){sp=0;return ;}
            r-=pos[R]-pos[L],fl=1;
        }else{
            if(pos[L]-pos[lst[L]]>r){
                sp=0;
                L=lower_bound(pos,pos+2+n,pos[L]-r)-pos-1;
            }else{
                r-=pos[L]-pos[lst[L]];
                L=lst[L];
            }
        }
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    read(c),read(T);
    while(T--){
        read(n),read(q);
        for(int i=1;i<=n;i++) read(a[i]),sm[i]=sm[i-1]+a[i];
        for(int i=1;i<=n;i++) read(pos[i]);
        pos[n+1]=inf,pos[0]=-inf;
        tot=0;
        for(int i=1;i<=n;i++){
            while(tot && a[stk[tot]]<=a[i]) tot--;
            stk[++tot]=i;
            if(a[stk[1]]<=a[i]*2) lst[i]=0;
            else{
                int l=1,r=tot-1;
                while(l<=r){
                    int mid=l+r>>1;
                    if(a[stk[mid]]>a[i]*2) l=mid+1,lst[i]=stk[mid];
                    else r=mid-1;
                }
            }
        }
        reverse(a+1,a+1+n);
        tot=0;
        for(int i=1;i<=n;i++){
            while(tot && a[stk[tot]]<=a[i]) tot--;
            stk[++tot]=i;
            if(a[stk[1]]<=a[i]*2) nxt[i]=n+1;
            else{
                int l=1,r=tot-1;
                while(l<=r){
                    int mid=l+r>>1;
                    if(a[stk[mid]]>a[i]*2) l=mid+1,nxt[i]=n-stk[mid]+1;
                    else r=mid-1;
                }
            }
        }
        reverse(a+1,a+1+n);
        reverse(nxt+1,nxt+1+n);
        for(int i=1;i<=q;i++){
            read(b),read(y),read(r);
            R=upper_bound(pos,pos+2+n,y)-pos,L=R-1;
            fl=1,sp=1;
            if(pos[R]-y>r){
                write(b);
                if(i==q) pc('\n');
                else pc(' ');
                continue;
            }
            r-=pos[R]-y;
            while(sp) jump();
            write(b+sm[R-1]-sm[L]);
            if(i==q) pc('\n');
            else pc(' ');
        }
    }

    cerr<<endl<<clock()*1.0/CLOCKS_PER_SEC<<endl;
    return 0;
}
