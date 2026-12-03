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
//using namespace IO;
const int inf=3e18;
const int mod=998244353;
const int N=3e5+5;
int T,n,m,q,c,k,x,y,z,l,r,L,cnt,now,len,ans;
int g[N],tot;

signed main(){
    ios::sync_with_stdio(0),cin.tie(),cout.tie();
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>x>>y;
        ans=inf;
        if(x>y) swap(x,y);
        if(x==y){cout<<x<<endl;continue;}
        z=y-x;tot=0;
        for(int i=1;i*i<=z;i++){
            if(z%i==0) g[++tot]=i,g[++tot]=z/i;
        }
        for(int i=1;i<=tot;i++){
            int u=g[i];
            int t=(x+u-1)/u*u;
            ans=min(ans,(t+z)*t/u);
        }
        cout<<ans<<endl;
    }
    cerr<<endl<<clock()*1.0/CLOCKS_PER_SEC<<endl;
    return 0;
}
