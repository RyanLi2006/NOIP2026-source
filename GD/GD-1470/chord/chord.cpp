#include<bits/stdc++.h>
using namespace std;
typedef long long LL; 
#define rep(xyzI,xyzS,xyzE) for(int xyzI=(xyzS), xyz=(xyzE); xyzI<=xyz; ++xyzI)
#define repo(xyzI,xyzS,xyzE) for(int xyzI=(xyzS), xyz=(xyzE); xyzI<xyz; ++xyzI)
#define reb(xyzI,xyzS,xyzE) for(int xyzI=(xyzS), xyz=(xyzE); xyzI>=xyz; --xyzI)
#define rebo(xyzI,xyzS,xyzE) for(int xyzI=(xyzS), xyz=(xyzE); xyzI>xyz; --xyzI)
#define repeat(xyzS) for(int xyz=(xyzS); xyz>0; --xyz)

typedef vector<int> VI;  typedef vector<LL> VL; 
typedef pair<int, int> pii; 
#define PB push_back
#define RB pop_back
template<typename xyzT> inline void PB(vector<xyzT>&xyzV, const xyzT&xyzE) { if(xyzV.size()==xyzV.capacity()) xyzV.reserve(xyzV.size()+(xyzV.size()>>1)); 
    xyzV.PB(xyzE); }
const int inf=0x7f7f7f7f, inf2=0x3f3f3f3f;  const long INF=0x7F7F7F7F7f7f7f7fL, INF2=0x3F3F3F3F3f3f3f3fL; 
int xyzxyzxyz; 
#define FileIO(xyzF) freopen(xyzF".in", "r", stdin), freopen(xyzF".out", "w", stdout)
#define Puts(xyzK) cout<<(xyzK)<<'\n'
#define Putw(xyzK) cout<<(xyzK)<<' '

int a, b, d;
int pm[25], pw[25], len, fc[6666], lf;
long GCD(long X, long Y) { while(X&&Y) (X>=Y)? (X%=Y):(Y%=X);  return X|Y; }  long LCM(long X, long Y) { return X/GCD(X,Y)*Y; }
void dfs(int x, int now) { // get all factors
    if(x==len) fc[lf]=now, ++lf;
    else {  dfs(x+1,now);
        rep(i,1,pw[x]) now*=pm[x], dfs(x+1, now);  }
}
#define deb false

void initialize() { FileIO("chord"); }
bool Main() {
    cin>>a>>b;  d=std::abs(a-b), len=0, lf=0; // Pay attention to clear the data in multicases!
    if(!d) { Puts(a); return 0; } // special: @a == @b ( if I donÕt judge this, my code will go into a dead loop)
    // to prime factors
    int D=d;  if(!(D&1)) { pm[0]=2, pw[0]=0, len=1;
        while(!(D&1)) ++pw[0], D>>=1; }
    for(int i=3; i*i<=D; i+=2) if(!(D%i)) { pm[len]=i, pw[len]=0;
        while(!(D%i)) ++pw[len], D/=i;    ++len; }
    if(D>1) pm[len]=D, pw[len]=1, ++len;
    #if deb
    repo(i,0,len) cout<<pm[i]<<'xyz'<<pw[i]<<' ';
    #endif
    // get all the factors of @d
    dfs(0,1);
    // calculate for all factors
    long ans=INF;
    #if deb
    int record = 0;
    #endif
    repo(i,0,lf) {
        // protect current factor
        #define h fc[i]
        int aa=(a+h-1)/h*h, bb=(b+h-1)/h*h; // ceil div @h
        #if deb
        Putw(fc[i]);
        long tmp = LCM(aa,bb);  if(tmp<ans) ans=tmp, record=fc[i];
        #else
        ans=min(ans, LCM(aa,bb));
        #endif
        #undef h
    }
    #if deb
    Putw(record);
    #endif
    Puts(ans);
    return 0;
}

int main() { ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);  initialize(); 
    int xyz=1;  cin>>xyzxyzxyz>>xyz;  for(;xyz>0;--xyz) if(Main()) return 0;   return 0; }