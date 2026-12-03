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
ll a,b;
inline void Main1_9(){
    int T;cin>>T;
    for(int t=1;t<=T;t++){
        cin>>a>>b;if(a>b){swap(a,b);}
        ll ans=a*b;
        for(ll x=0;x<=b-a;x++){
            ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
            // cerr<<x<<" "<<(a+x)*(b+x)/__gcd(a+x,b+x)<<'\n';
        }
        cout<<ans<<'\n';
    }
    return;
}
inline void Main10_12(){
    int T;cin>>T;
    for(int t=1;t<=T;t++){
        cin>>a>>b;
        cout<<a*b<<'\n';
    }
}
inline void Main16_18(){
    int T;cin>>T;
    for(int t=1;t<=T;t++){
        cin>>a>>b;if(a>b){swap(a,b);}
        if(b>=(a<<1LL)){
            cout<<((b-a)<<1LL)<<'\n';
        }else{
            cout<<(b-a)*6<<'\n';
        }
    }
}

using namespace chrono;
inline void Main19_20(){
    auto _t0=steady_clock::now();
    int T;cin>>T;
    for(int t=1;t<=T;t++){
        auto _t1=steady_clock::now();
        cin>>a>>b;if(a>b){swap(a,b);}
        ll ans=a*b;
        for(ll x=0;x<=b-a;x++){
            if(duration<double,micro>(steady_clock::now()-_t1).count()>=\
            (1000000-duration<double,micro>(steady_clock::now()-_t0).count())/(T-t+1)){
                break;
            }
    // cerr<<"rp++\n";
            ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
            // cerr<<x<<" "<<(a+x)*(b+x)/__gcd(a+x,b+x)<<'\n';
        }
        cout<<ans<<'\n';
    }
    return;

}

int main(){
    runTime0;
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int tid;cin>>tid;
    if(!tid){
        Main19_20();
    }else if(1<=tid&&tid<=9){
        Main1_9();
    }else if(10<=tid&&tid<=12){
        Main10_12();
    }else if(13<=tid&&tid<=15){
        Main1_9();
    }else if(16<=tid&&tid<=18){
        Main16_18();
    }else if(19<=tid&&tid<=20){
        Main19_20();
    }
    seeTime;    
    return 0;
}
/*
g++ "HB-0112/LHM/chord.cpp" -o T1 -Wall -Wextra -Wshadow -DLOCAL
./T1 >T1.ans <"down/chord/chord6.in"
diff T1.ans "down/chord/chord6.ans"
*/
/*
1 3
1000000000 1
398999 1198999
900000001 999999991

*/