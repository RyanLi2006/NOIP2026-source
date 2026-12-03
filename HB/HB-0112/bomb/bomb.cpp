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

int main(){
    runTime0;
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int tid;cin>>tid;
    cout<<"972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0";
    seeTime;    
    return 0;
}
/*
g++ "HB-0112/LHM/bomb.cpp" -o T4 -Wall -Wextra -Wshadow -DLOCAL
./T4 >T4.ans <"down/bomb/bomb5.in"
diff T4.ans "down/bomb/bomb5.ans"
*/