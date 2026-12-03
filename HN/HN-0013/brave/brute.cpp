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
int n,q,a[maxn],x[maxn];
void solve(){
    n=read<int>(),q=read<int>();
    for(int i=1;i<=n;i++) a[i]=read<int>();
    for(int i=1;i<=n;i++) x[i]=read<int>();
    while(q--){
        int p=read<int>(),y=read<int>(),k=read<int>(),r=lower_bound(x+1,x+n+1,y)-x,l=r-1,flg=1;
        while(1){
            if(flg&&r>n) break;
            if(!flg&&l<1) break;
            if(p<a[l]&&p<a[r]) break;
            if(flg){
                int t=x[r]-y;
                if(t>k) break;
                k-=t,y=x[r];
                if(p>=a[r]) p+=a[r],r++;
                else flg^=1;
            }
            else{
                int t=y-x[l];
                if(t>k) break;
                k-=t,y=x[l];
                if(p>=a[l]) p+=a[l],l--;
                else flg^=1;
            }
        }
        print(p,' ');
    }
    putchar('\n');
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int t=1;
    read<int>(),t=read<int>();
    while(t--) solve();
    return 0;
}