#include<bits/stdc++.h>
#define int long long
using namespace std;
int gm,t,a,b,x,ans;
int calc(int g){
    if(g==1) return a*b;
    int c = a/g;
    if(c*g<a) c++;
    return c*g*(c+x/g);
}
void solve(){
    cin>>a>>b;
    if(a>=b) swap(a,b);
    x = b-a,ans = a*b;
    if(x==1LL) {
        cout<<a*b<<'\n';
        return;
    }
    if(x==0LL){
        cout<<a<<'\n';
        return;
    }
    for(int i = 1;i*i<=x;i++){
        if(x%i!=0) continue;
        ans = min({ans,calc(i),calc(x/i)});
    }
    cout<<ans<<'\n';
}
signed main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>gm>>t;
    while(t--) solve();
    return 0; 
}
/*
g++ chord.cpp -o chord -std=c++14

//freopen("chord.ans",'r',stin);
here's nightstriker
subscribe luogu 714084 xie xie miao

it's 13:15 now, the deadline has delayed because of some techinical issue
what should i do???
it seems that i did nothing but write the force code
that's terrible
i have to solve more problem and do less tuifei in the following days
qwq
wo chang chang zhui yi guo qu
*/

