#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e6+5,inf=1e18;
ll cid,t,n,m,d,ans,minn,qwq;
inline void chmin(ll &x,ll y){x=min(x,y);}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&cid,&t);
    while(t--){
        scanf("%lld%lld",&n,&m);
        if(n>m) swap(n,m);
        //      let n<=m
        if(n==m){
            printf("%lld\n",n);
            continue;
        }
        if(n+n>=m){
            d=m-n;      //  d>0
            if((n%d)!=0){
                n+=(d-(n%d));
                m+=(d-(m%d));
            }
        }
        else{
            d=m-n;      //  d>0
            // printf("!! %lld %lld %lld\n",n,m,d);
            minn=d;
            for(ll i=1;i*i<=d;i++)
                if((d%i)==0){
                    if(n<=i) chmin(minn,i);
                    if(n<=d/i) chmin(minn,d/i);
                }
            // printf("%lld\n",minn);
            qwq=minn-n;
            n+=qwq,m+=qwq;
        }
        // printf("%lld %lld::\n",n,m);
        printf("%lld\n",n*m/__gcd(n,m));
    }
    return 0;
}


/*

cd chord
g++ chord.cpp -o chord.exe -std=c++14 -O2 -static
./chord.exe < chord1.in > chord1.out
./chord.exe < chord2.in > chord2.out
./chord.exe < chord3.in > chord3.out
./chord.exe < chord4.in > chord4.out
./chord.exe < chord5.in > chord5.out
./chord.exe < chord6.in > chord6.out
diff chord1.out chord1.ans
diff chord2.out chord2.ans
diff chord3.out chord3.ans
diff chord4.out chord4.ans
diff chord5.out chord5.ans
diff chord6.out chord6.ans

./chord.exe < chord1.in
./chord.exe


cd ..

*/



