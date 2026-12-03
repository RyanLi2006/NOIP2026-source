#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e6+100;
ll cid,t,n,q,a[N],X[N],ans[N];

int id[N];
inline bool cmp0(int x,int y){return a[x]}

inline void chmin(int &x,int y){x=min(x,y);}
inline void chmax(int &x,int y){x=max(x,y);}
inline void chmin(ll &x,ll y){x=min(x,y);}
inline void chmax(ll &x,ll y){x=max(x,y);}


int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%lld%lld",&cid,&t);
    while(t--){
        
    }
    return 0;
}


/*

N,Q ~ 6e5

cd bomb
g++ bomb.cpp -o bomb.exe -std=c++14 -O2 -static
./bomb.exe < bomb1.in > bomb1.out
./bomb.exe < bomb2.in > bomb2.out
./bomb.exe < bomb3.in > bomb3.out
./bomb.exe < bomb4.in > bomb4.out
./bomb.exe < bomb5.in > bomb5.out
./bomb.exe < bomb6.in > bomb6.out
diff bomb1.out bomb1.ans
diff bomb2.out bomb2.ans
diff bomb3.out bomb3.ans
diff bomb4.out bomb4.ans
diff bomb5.out bomb5.ans
diff bomb6.out bomb6.ans

./bomb.exe < bomb1.in
./bomb.exe


cd ..

*/



