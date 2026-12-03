#include <bits/stdc++.h>
using namespace std;
#define upp(x,y,z) for(x=(y);x<=(z);x++)
#define low(x,y,z) for(x=(y);x>=(z);x--)
#define fs(x) fixed<<setprecision(x)
#define pb push_back
#define ub upper_bound
#define lb lower_bound
#define fi first
#define se second
#define ll long long
#define line '\n'
const int ext=0xf; const int N=500000; const int mod=998244353; const ll inf=0x3fffffffffffffff;
template<typename t0,typename t1> void ckmax(t0 &x,t1 y){if(x<y){x=y;} }
template<typename t0,typename t1> void ckmin(t0 &x,t1 y){if(x>y){x=y;} }
void code(); void io(); void perf(); int main(){io(); code(); perf(); return 0;}
bool mb;
int c,t,a,b,m,n,cnt,xx[N],yy[N]; ll ans;
void dfs(int dep,int x){
    int i; ll j;
    if(dep==cnt+1){
        j=a/x+1; if(a%x==0){j--;}
        // cout<<x<<" "<<j*x<<" "<<j*x+n<<line;
        ckmin(ans,1ll*j*(j*x+n));
        return;
    }
    j=1; upp(i,0,yy[dep]){
        dfs(dep+1,x*j);
        j*=xx[dep];
    }
}
void code(){
    int i,j; cin>>c>>t; while(t--){
        cin>>a>>b; if(a>b){swap(a,b);} m=n=b-a; ans=inf; cnt=0;
        if(m==0){cout<<a<<line; continue;}
        if(m==1){cout<<1ll*a*b<<line; continue;}
        for(i=2;(i*i)<=m;i++){
            if(m%i==0){
                xx[++cnt]=i; yy[cnt]=0;
                while(m%i==0){yy[cnt]++; m/=i;}
            }
        }
        if(m!=1){xx[++cnt]=m; yy[cnt]=1;}
        dfs(1,1); cout<<ans<<line;
    }
}
bool me;
void io(){
    freopen("chord.in","r",stdin); freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
}
void perf(){
    // cerr<<"Time used:"<<fs(3)<<(1.0*clock()/CLOCKS_PER_SEC)<<"s."<<endl;
    // cerr<<"Memory used:"<<fs(3)<<fabs(1.0*(&me-&mb)/1024.0/1024.0)<<"MB."<<endl;
}
/*
0 1
5 11

12
cd ~/draft && ulimit -s 1048576
g++ chord.cpp -std=c++14 -O2 -Wall -fsanitize=address,leak,undefined -o chord && ./chord
g++ chord.cpp -std=c++14 -O2 -Wall -o chord && ./chord < chord1.in > chord.out && diff -b chord.out chord1.ans
g++ chord.cpp -std=c++14 -O2 -Wall -o chord && ./chord < chord2.in > chord.out && diff -b chord.out chord2.ans
g++ chord.cpp -std=c++14 -O2 -Wall -o chord && ./chord < chord3.in > chord.out && diff -b chord.out chord3.ans
g++ chord.cpp -std=c++14 -O2 -Wall -o chord && ./chord < chord4.in > chord.out && diff -b chord.out chord4.ans
g++ chord.cpp -std=c++14 -O2 -Wall -o chord && ./chord < chord5.in > chord.out && diff -b chord.out chord5.ans
g++ chord.cpp -std=c++14 -O2 -Wall -o chord && ./chord < chord6.in > chord.out && diff -b chord.out chord6.ans
*/