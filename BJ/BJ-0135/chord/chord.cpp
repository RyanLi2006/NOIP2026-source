#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#define endl '\n'
using namespace std;
using ll=long long;
int c,t;
ll a,b;
ll lcm(ll a,ll b){return a/__gcd(a,b)*b;}
int main(){
    freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(!(b%a)) cout<<b<<endl;
        else if(a*2<b){for(int k=b/a;k>1;k--) if(!((b-k*a)%(k-1))){cout<<b+(b-k*a)/(k-1)<<endl; break;}}
        else{
            ll c=b-a;
            if(!(a%c) and !(b%c)) cout<<lcm(a,b)<<endl;
            else cout<<lcm(c*(a/c+1),c*(b/c+1))<<endl;
        }
    }
    return 0;
}