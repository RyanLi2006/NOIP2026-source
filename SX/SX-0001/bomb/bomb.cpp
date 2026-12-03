#include <bits/stdc++.h>

#define endl "\n"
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
const int N=2e5+5;
int n,q,a[N],b[N];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
    for(int i=1;i<=n;i++){
        int u,v;
        cin>>u>>v;
    }
    for(int i=1;i<=q;i++){
        int w,r;
        cin>>w>>r;
    }
}
signed main(){
    File("bomb");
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
g++ -std=c++14 -O2 -static -Wall -Wextra bomb.cpp -o bomb
time ./bomb
diff -ZB bomb1.out bomb1.ans
diff -ZB bomb2.out bomb2.ans
diff -ZB bomb3.out bomb3.ans
diff -ZB bomb4.out bomb4.ans
diff -ZB bomb5.out bomb5.ans
diff -ZB bomb6.out bomb6.ans
diff -ZB bomb7.out bomb7.ans
diff -ZB bomb8.out bomb8.ans
diff -ZB bomb9.out bomb9.ans
diff -ZB bomb10.out bomb10.ans
*/