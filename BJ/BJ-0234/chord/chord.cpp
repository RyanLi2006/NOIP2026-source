#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef double db;
typedef __int128 i128;
typedef unsigned __int128 u128;
ll gcd(ll a,ll b){
    return b==0?a:gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--){
        ll a,b;
        cin>>a>>b;
        if(a>b)swap(a,b);
        ll tmp=b-a;
        if(b/a*a==b){
            cout<<b<<'\n';continue;
        }
        if(tmp<a){
            ll ta=(a+tmp-1)/tmp*tmp;
            ll tb=ta-a+b;
            cout<<ta/gcd(ta,tb)*tb<<'\n';continue;
        }

        for(ll i=2;i<tmp/i&&tmp/i>a;i++)
            while(tmp%i==0&&tmp/i>i&&tmp/i>a)tmp/=i;
        cout<<tmp-a+b<<'\n';
    }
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

0 4
1 1
1000 1
4 13
999 1000

*/
