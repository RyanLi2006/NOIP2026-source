#include<bits/stdc++.h>
#define ll long long
#define MAXN 500005
#define inf 999999999999999999
using namespace std;
struct node{

};
priority_queue<ll>p;
ll n,m,a[MAXN],c;
ll gcd(ll p,ll q){
    if(q==0)
        return p;
    return gcd(q,p%q);
}
ll s1(ll k){
    if(!k)
        return n;
    if(k<n){
        if(n%k)
            return (n-n%k+k)*(m-m%k+k)/k;
        return n*m/k;
    }

    for(ll i=n;i<=k;i++)
        if(k%i==0)
            return k+i;
}
ll s2(ll k){
    if(k>=n)
        return 2*k;
    return (n-n%k+k)*(m-m%k+k)/k;
}
void solve(){
    cin>>n>>m;
    if(n>m)
        swap(n,m);
    ll  k=abs(n-m);
    if(c>=16&&c<=18)
        cout<<s2(k);
    else
        cout<<s1(k);
    return;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll t=1;
    cin>>c>>t;
    while(t--){
        solve(),cout<<'\n';
    }

    return 0;
}
