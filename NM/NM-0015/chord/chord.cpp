#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gd(ll a,ll b){
    if(b==0)return a;
    if(a<b)swap(a,b);
    return gd(b,a%b);
}
priority_queue<ll> st;
ll solve(ll a,ll b){//b>=2*a
    while(!st.empty())st.pop();
    if(a==b)return a;
    if(a>b)swap(a,b);
    ll aim=b-a;
    for(ll i=1;i<=sqrt(aim)+1;i++){
        if(aim%i==0){
            st.push(i);
            st.push(aim/i);

        }
    }
    while(!st.empty()){
        
		ll t=st.top();
        if((b-a)>=t*a){
			ll x=(b-a)/t-a;
			return ((b+x)*(a+x))/gd(a+x,b+x);
             
		}else{
			st.pop();
		}
        
    }
    return (a*b)/gd(b,a);
}
ll tsolve(ll a ,ll b){
	if(a==b)return a;
	if(a>b)swap(a,b);
	ll k=b-a;
	ll x;
	if(k>a)x=k-a;
	else if(k==a)x=0;
	else if(k<a)x=k*(1+a/k)-a;
	return ((a+x)*(b+x))/gd(a+x,b+x);
}	
int main(){

    //freopen("chord5.in","r",stdin);
    //freopen("te1.out","w",stdout);


    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    ll ans;
    ll a,b;
    cin>>c>>t;
    while(t--){
		cin>>a>>b;
        ans=min(tsolve(a,b),solve(a,b));
        cout<<ans<<endl;
    }
    return 0;
}
