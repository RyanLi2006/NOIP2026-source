#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,l,r) for(int i=l;i<=r;++i)
#define F_(i,r,l) for(int i=r;i>=l;i--)
#define pii pair<int,int>
#define mp make_pair
#define fi first
#define se second
#define gc getchar
#define pc putchar
#define pb push_back
#define cint const int
#define ull unsigned long long

cint mod = 998244353;
cint INF = 1e18;

inline int rd(){
    int x=0,y=1;
    char c=gc();
    for(;!isdigit(c);c=gc()){
        if(c=='-'){
            y=-1;
        }
    }
    for(;isdigit(c);c=gc()){
        x=(x<<3)+(x<<1)+(c^48);
    }
    return x*y;
}

inline void add(int &a,int b){
    a+=b;
    if(a>=mod){
        a-=mod;
    }
    if(a<0){
        a+=mod;
    }
}

inline void cmx(int &a,int b){
    a=max(a,b);
}

inline void cmn(int &a,int b){
    a=min(a,b);
}

cint N = 2e5 + 5;

namespace Day_Tao{
    int n,q,a[N],b[N];
    inline void SOLVE(){
        
        return ;
    }
}

signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c=rd();
    int T=1;
    T=rd();
    while(T--){
        Day_Tao::SOLVE();
    }
}

// zen me yi dang dou bu hui pin qwq
// zai jian la
// AFO
// shou kao jia you!
// luogu id: 464602 Day_Tao
// hua feng xia yun, luo shui tian yi !
// x x xxx o o ooo
// xx x xxx oo o ooo
// x x x xxxx o o o oooo
// xx xx xx xxx oo oo oo ooo
// xxx ooo
// xxx x ooo o
// xxxxx ooooo
// xxxxxxx ooooooo
// xxx x ooo o
// xx oo xx oo xx oo xx oo
// x o x o x o x o x o
// bomb!
// hao xiang cuo le ji ge(