#include<bits/stdc++.h>
#define int long long
using namespace std;
int cid,t,a,b,ans;
int gcd(int a,int b){
    return (!b?a:gcd(b,a%b));
}
void solve(){
    cin>>a>>b;
    if(a>b)swap(a,b);
    if(a==b){
        cout<<a<<'\n';
        return;
    }
    ans=a/gcd(a,b)*b;
    for(int i=1;i*i<=b-a;++i){
        if((b-a)%i!=0)continue;
        int tmp=i-a%i;
        ans=min(ans,(a+tmp)/gcd(a+tmp,b+tmp)*(b+tmp));
        tmp=(b-a)/i-a%((b-a)/i);
        ans=min(ans,(a+tmp)/gcd(a+tmp,b+tmp)*(b+tmp));
    }
    cout<<ans<<'\n';
    return;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>cid>>t;
    while(t--)solve();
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

g++ chord.cpp -o chord -std=c++14 -O2
*/
