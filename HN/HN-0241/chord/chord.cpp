#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T;
ll gcd(ll a,ll b){
    if(a<b) swap(a,b);
    if(a%b==0) return b;
    return gcd(a%b,b);
}
ll mingbs(ll a,ll b){
    int k=gcd(a,b);
    return (a*b/k);
}
void solve(ll a,ll b){
    if(a<b) swap(a,b); 
    ll mx;
    priority_queue<ll,vector<ll>,greater<ll> >q;
    while(!q.empty()) q.pop();
    if(a<=1000&&b<=1000) mx=1e4;
    else mx=1e8;
    for(ll i=0;i<=mx;i++){
        q.push(mingbs(a+i,b+i));
		//cout<<gcd(a+i,b+i)<<" "<<mingbs(a+i,b+i)<<"\n";
    }
    cout<<q.top()<<"\n";
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    for(int i=1;i<=T;i++){
        ll a,b; cin>>a>>b;
        if(a<b) swap(a,b);
        if(a==b) cout<<a<<"\n";
        else if(b==1) cout<<a<<"\n";
        else solve(a,b);
    }
    return 0;
}
