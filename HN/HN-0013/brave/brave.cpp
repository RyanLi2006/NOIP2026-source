#include<bits/stdc++.h>
#define int long long
using namespace std;
#define fi first
#define sc second
#define pii pair<int,int>
#define pdd pair<double,double>
#define pb push_back
#define umap unordered_map
#define mset multiset
#define pq priority_queue
#define ull unsigned long long
#define i128 __int128
#define ld long double
#define fixs fixed<<setprecision
#define FileIn(x) freopen(x".in","r",stdin)
#define FileOut(x) freopen(x".out","w",stdout)
#define FileIO(x) FileIn(x),FileOut(x)
namespace FastIO{
    char buf[1<<21],*p1=buf,*p2=buf;
#define getchar() (p1==p2&&(p1=buf,p2=(p1+fread(buf,1,1<<21,stdin)))==p1?EOF:*p1++)
    template<typename T>inline T read(){T x=0,w=0;char ch=getchar();while(ch<'0'||ch>'9') w|=(ch=='-'),ch=getchar();while('0'<=ch&&ch<='9') x=x*10+(ch^'0'),ch=getchar();return w?-x:x;}
    template<typename T>inline void write(T x){if(!x) return ;write(x/10),putchar((x%10)^'0');}
    template<typename T>inline void print(T x){if(x>0) write<T>(x);else if(x<0) putchar('-'),write<T>(-x);else putchar('0');}
    template<typename T>inline void print(T x,char en){print(x),putchar(en);}
};using namespace FastIO;
const int maxn=5e5+10;
const int inf=1e18;
struct STtable{
    int st[maxn][20];
    void init(int n,int *a){
        for(int i=1;i<=n;i++) st[i][0]=a[i];
        for(int i=1;(1<<i)<=n;i++){
            for(int j=1;j+(1<<i)-1<=n;j++) st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
        }
    }
    int query(int l,int r){
        int k=__lg(r-l+1);
        return max(st[l][k],st[r-(1<<k)+1][k]);
    }
}st,stx;
int n,q,a[maxn],x[maxn],s[maxn],sx[maxn],b[maxn],c[maxn];
void solve(){
    n=read<int>(),q=read<int>(),sx[n+1]=0,x[0]=-inf,x[n+1]=inf;
    for(int i=1;i<=n;i++) a[i]=read<int>();
    for(int i=1;i<=n;i++) x[i]=read<int>();
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    for(int i=n;i;i--) sx[i]=sx[i+1]+a[i];
    for(int i=1;i<=n;i++) b[i]=a[i]-s[i-1];
    for(int i=1;i<=n;i++) c[i]=a[i]-sx[i+1];
    // for(int i=1;i<=n;i++) cerr<<b[i]<<" ";cerr<<endl;
    // for(int i=1;i<=n;i++) cerr<<c[i]<<" ";cerr<<endl;
    st.init(n,b),stx.init(n,c);
    while(q--){
        int p=read<int>(),y=read<int>(),k=read<int>(),r=lower_bound(x+1,x+n+1,y)-x,l=r-1,flg=1;
        if(p<a[r]){
            if(x[r]-y>k){
                print(p,' ');
                continue;
            }
            k-=x[r]-y,y=x[r],flg^=1;
        }
        while(1){
            if(flg&&r>n) break;
            if(!flg&&l<1) break;
            if(p<a[l]&&p<a[r]) break;
            // cerr<<"flg:"<<flg<<endl;
            if(flg){
                int L=r+1,R=n,mid=0,res=n+1;
                while(L<=R) mid=(L+R)>>1,(st.query(r+1,mid)+s[r-1]-p>0?res=mid,R=mid-1:L=mid+1);
                // cerr<<"now:"<<y<<endl;
                // cerr<<"->"<<res<<endl;
                if(x[res]-y>k){
                    int pos=upper_bound(x+1,x+n+1,y+k)-x-1;
                    // cerr<<pos<<endl;
                    if(pos>=r) p+=s[pos]-s[r-1];
                    break;
                }
                // cerr<<s[res-1]-s[r-1]<<endl;
                k-=x[res]-y,y=x[res],p+=s[res-1]-s[r-1],r=res,flg^=1;
                // cerr<<"p:"<<p<<endl;
            }
            else{
                int L=1,R=l-1,mid=0,res=0;
                while(L<=R) mid=(L+R)>>1,(stx.query(mid,l-1)+sx[l+1]-p>0?res=mid,L=mid+1:R=mid-1);
                // cerr<<"now:"<<y<<endl;
                // cerr<<"->"<<res<<endl;
                if(y-x[res]>k){
                    int pos=lower_bound(x+1,x+n+1,y-k)-x;
                    if(pos<=l) p+=sx[pos]-sx[l+1];
                    break;
                }
                k-=y-x[res],y=x[res],p+=sx[res+1]-sx[l+1],l=res,flg^=1;
            }
        }
        // cerr<<"end"<<endl;
        print(p,' ');
    }
    putchar('\n');
}
signed main(){
    FileIO("brave");
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int t=1;
    read<int>(),t=read<int>();
    while(t--) solve();
    return 0;
}