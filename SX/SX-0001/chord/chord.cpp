#include <bits/stdc++.h>
#define int long long
#define ll long long
#define i128 __int128
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
#define pq priority_queue
#define In(x) freopen(x".in","r",stdin)
#define Out(x) freopen(x".out","w",stdout)
#define File(x) (In(x),Out(x))
using namespace std;


void solve(){
    int a,b;
    cin>>a>>b;
    if(a>b) swap(a,b);
    int c=b-a;
    if(c==0){
        cout<<a<<endl;
    }
    else if(a<c){
        int mi=c;
        for(int i=1;i*i<=c;i++){
            if(c%i!=0) continue;
            if(i>=a) mi=min(mi,i);
            if(c/i>=a) mi=min(mi,c/i);
        }
        cout<<mi+c<<endl;
    }
    else{
        int k=(b-1)/c;
        cout<<c*k*(k+1)<<endl;
    }
}
signed main(){
    File("chord");
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    signed c,T=1;
    cin>>c>>T;
    while(T--) solve();
    return 0;
}
/*
ulimit -v 512000
ulimit -s 512000
g++ -std=c++14 -O2 -static -Wall -Wextra chord.cpp -o chord
time ./chord
diff -ZB chord1.out chord1.ans
diff -ZB chord2.out chord2.ans
diff -ZB chord3.out chord3.ans
diff -ZB chord4.out chord4.ans
diff -ZB chord5.out chord5.ans
diff -ZB chord6.out chord6.ans
diff -ZB chord7.out chord7.ans
diff -ZB chord8.out chord8.ans
diff -ZB chord9.out chord9.ans
diff -ZB chord10.out chord10.ans
*/