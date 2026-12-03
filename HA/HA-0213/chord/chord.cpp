#include<bits/stdc++.h>
using namespace std;
using int3=int;
#define int long long
#define pb push_back
#define siz(s) ((int)s.size())
#define el '\n'
#define de(x) cerr<<#x<<'='<<x<<' '
#define pp(x) __builtin_popcountll(x)
#define P pair<int,int>
#define fi first
#define se second
template<class A,class B> inline int cn(A &x,B y){
    if(y<x){
        x=y;return 1;
    }
    return 0;
}
template<class A,class B> inline int cm(A &x,B y){
    if(y>x){
        x=y;return 1;
    }
    return 0;
}
const int inf=5e18;
bool stm;
void solve(){
    int a,b;
    cin>>a>>b;
    if(a==b){
        cout<<a<<el;return;
    }
    if(a>b)swap(a,b);
    int c=b-a,mn=inf;
    auto ck=[&](int d){
        int x=((a+d-1)/d)*d-a;
//        assert((a+x)%d==0);
        cn(mn,(a+x)/d*(b+x));
    };
    for(int i=1;i*i<=c;i++){
        if(c%i==0){
            ck(i);ck(c/i);
        }
    }
    cout<<mn<<el;
}
bool edm;
signed main(){
	cerr<<&edm-&stm<<el;
     freopen("chord.in","r",stdin);
     freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int o,T;
    cin>>o>>T;
    while(T--)solve();
    
    return 0;
}
/*
 0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/

