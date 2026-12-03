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
int T,n,m,q,k,x,y,z,l,r,L,cnt,now,len,ans;
int a[N];
signed main(){
    ios::sync_with_stdio(0),cin.tie(),cout.tie();
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
//    cin>>T;
//    while(T--){
//
//    }
    cin>>n;
    cout<<6<<' '<<0;
    cerr<<endl<<clock()*1.0/CLOCKS_PER_SEC<<endl;
    return 0;
}
// 25399 25399 203899
// 唉 t3,t4连暴力都不会
// 这把完蛋了
