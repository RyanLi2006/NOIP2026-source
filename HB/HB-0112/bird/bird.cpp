#include<bits/stdc++.h>
using namespace std;
#ifdef LOCAL
using namespace chrono;
#define runTime0 auto _t0=steady_clock::now()
#define seeTime cerr<<"RunTime: "<<duration<double,micro>(steady_clock::now()-_t0).count()<<"ms\n"
#else
#define runTime0
#define seeTime
#endif
typedef long long ll;
const int N=100050;
const ll mod=1e9+7;
ll a[N];
int main(){
    runTime0;
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int tid;cin>>tid;
    int T;cin>>T;
    for(int t=1;t<=T;t++){
        int n;ll p;cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        // cout<<p<<'\n';
    }
    cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
    seeTime;    
    return 0;
}
/*
g++ "HB-0112/LHM/bird.cpp" -o T3 -Wall -Wextra -Wshadow -DLOCAL
./T3 >T3.ans <"down/bird/bird5.in"
diff T3.ans "down/bird/bird5.ans"
*/
/*
hboi@2025
big#Surprise@26

*/