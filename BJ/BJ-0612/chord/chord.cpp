#include <iostream>

using namespace std;

namespace IO{
    struct INID{
        INID(){
            ios::sync_with_stdio(false);
            cin.tie(nullptr);
        }
    };
    static INID INI_D;
    inline int gc(){ return cin.rdbuf()->sbumpc();}
    inline void pc(char c){ cout.rdbuf()->sputc(c);}
    template<typename T> inline void rd(T &x){
        x=0; int f=1,c=gc();
        while('0'>c||c>'9'){
            if(c==EOF){ cerr<<"IIE!\n"; exit(1); }
            if(c=='-'){ f*=-1; }
            c=gc();
        }
        while('0'<=c&&c<='9'){
            x=x*10+c-'0';
            c=gc();
        }
        x*=f;
    }
    template<typename T> inline void wt(T x){
        if(x<0){ pc('-'); }
        static int stk[40],tp,d;
        tp=d=0;
        do{
            d=x%10;
            stk[++tp]=(d<0 ? -d : d)+'0';
            x/=10;
        }while(x);
        while(tp){ pc(stk[tp--]); }
    }
}using namespace IO;

typedef long long ll;

constexpr ll inf=0x3f3f3f3f3f3f3f3fll;

int TEST_CODE;
ll a,b;
ll ans;

ll getGcd(ll x,ll y){
    if(y==0){
        return x;
    }
    return getGcd(y,x%y);
}
inline void proc(ll g){
    ll need=(-(a%g)%g+g)%g;
    ll x=need;
    ans=min(ans,(a+x)*(b+x)/g);
}

namespace tqy{
    inline int global(){
        freopen("chord.in","r",stdin);
        freopen("chord.out","w",stdout);
        int T=1;
        rd(TEST_CODE);
        rd(T);
        return T;
    }
    inline void init(){
        rd(a),rd(b);
        if(a<b){
            swap(a,b);
        }
        return ;
    }
    inline void solve(){
        ans=a*b/getGcd(a,b);
        ll dlt=a-b;
        for(int i=1;i*i<=dlt;++i){
            if(dlt%i==0){
                proc(i);
                proc(dlt/i);
            }
        }
        wt(ans),pc('\n');
        return;
    }
}

int main(){
    int T=tqy::global();
    while(T--){ tqy::init(); tqy::solve(); }
    return 0;
}