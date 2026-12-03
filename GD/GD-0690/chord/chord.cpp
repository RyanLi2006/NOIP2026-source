#include<bits/stdc++.h>

#define ll long long
#define pii pair<int,int>
#define endl '\n'
using namespace std;

ll a,b;
ll gcd(ll x,ll y){
	return (x%y==0)?y:gcd(y,x%y); 
}
vector<int>phi; 
ll solve(){
	ll ans;
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(b%a==0)return b;
	if(a==b)return a;
	ll t=b-a;
	phi.clear();
	for(int i=1;1LL*i*i<=t;i++){
		if(t%i==0){
			phi.push_back(i);
			if(1LL*i*i<t)phi.push_back(t/i); 
		}
	}
	ans=a*b/gcd(a,b);
	for(ll tmp:phi){
		if(b%tmp==0)
			ans=min(ans,b*a/tmp);
		else{
			ll tans=b/tmp*tmp;
			tans+=tmp;
			tans=tans*(tans-t)/tmp;
			ans=min(ans,tans);
		}
	}
	return ans;
}
signed main(){
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	int c,_T;
	cin>>c>>_T;
	while(_T--)cout<<solve()<<endl;
	
	return 0;
} 
