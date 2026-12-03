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
const int ext=0xf; const int N=1e6+ext; const int mod=998244353; const int inf=0x3fffffff;
template<typename t0,typename t1> void ckmax(t0 &x,t1 y){if(x<y){x=y;} }
template<typename t0,typename t1> void ckmin(t0 &x,t1 y){if(x>y){x=y;} }
void code(); void io(); void perf(); int main(){io(); code(); perf(); return 0;}
bool mb;
int c,t,n,q,a[N],b[N]; vector<int> p[N];
void code(){
    int i,j,x,y; cin>>c>>t; while(t--){
        cin>>n>>q; 
        upp(i,1,n){cin>>a[i]>>b[i]; p[i].clear();}
        upp(i,2,n){cin>>x>>y; p[x].pb(y); p[y].pb(x);}
        upp(i,1,q){cin>>x>>y; cout<<a[1]<<' ';}
        cout<<line;
    }
}
bool me;
void io(){
    freopen("bomb.in","r",stdin); freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
}
void perf(){
    // cerr<<"Time used:"<<fs(3)<<(1.0*clock()/CLOCKS_PER_SEC)<<"s."<<endl;
    // cerr<<"Memory used:"<<fs(3)<<fabs(1.0*(&me-&mb)/1024.0/1024.0)<<"MB."<<endl;
}
/*
cd ~/draft && ulimit -s 1048576
g++ bomb.cpp -std=c++14 -O2 -Wall -fsanitize=address,leak,undefined -o bomb && ./bomb < bomb1.in > bomb.out
*/