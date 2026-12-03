#include <bits/stdc++.h>
using namespace std;

#define REP(a,b,c) for(int a = (b);a <= (c);++a)
#define DOW(a,b,c) for(int a = (b);a >= (c);--a)
#define sc scanf
#define pr printf
#define push_back Pb
#define fi first
#define se second

#define FALL(v) v.begin(),v.end()

typedef long long ll;
typedef pair<int,int> P2i;
typedef vector<int> Vi;

const int MAXN = 0;

//big#Surprise@26
/*
g++ -std=c++14 -O2 -static -Wall brave.cpp -o brave.exe
./brave.exe
*/

void solveA(){
    int n,q; sc("%d%d",&n,&q);
    vector<ll> a(n+5),x(n+5);
    vector<int> vis(n+5);
    unordered_map<ll,int> mp;
    REP(i,1,n) sc("%lld",&a[i]),vis[i] = 0;
    REP(i,1,n) sc("%lld",&x[i]),mp[x[i]] = i;
    while(q--){
        ll b,y,r; sc("%lld%lld%lld",&b,&y,&r);
        int dir = 1;
        REP(i,1,n) vis[i] = 0;
        while(r > 0){
            dir ? ++y : --y; --r;
            if(mp.find(y) != mp.end()){
                int id = mp[y];
                if(!vis[id]){
                    if(b >= a[id]) b += a[id],vis[id] = 1;
                    else dir = dir^1; 
                } 
            }
        }
        pr("%lld ",b);
    }
    pr("\n");
}

// void solveC(){
//     int n,q; sc("%d%d",&n,&q);
//     vector<ll> a(n+5),x(n+5),pre(n+5);
//     REP(i,1,n) sc("%lld",&a[i]),pre[i] = pre[i-1]+a[i];
//     REP(i,1,n) sc("%lld",&x[i]);
//     while(q--){
//         ll b,y,r; sc("%lld%lld%lld",&b,&y,&r);
//         int idr = upper_bound(FALL(x),y+r)-x.begin();
//         int l = 0,r = n;
//         while(l <= r){
//             int mid = l+(r-l)>>1;
//             if(b+pre[mid] > a[mid+1]) l = mid+1;
//             else r = mid-1;
//             pr("BS\n");
//         }
//         int im = min(idr,l);
//         pr("%lld ",b+pre[im]);
//     }
//     pr("\n");
// }

int main(){

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int C,T; sc("%d%d",&C,&T);pr("%d",C);
    // if(C >= 15 && C <= 17) while(T--) solveC();
    while(T--) solveA();

    return 0;
}