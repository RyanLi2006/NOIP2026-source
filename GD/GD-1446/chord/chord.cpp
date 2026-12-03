#include<bits/stdc++.h>
using namespace std;

#define ll long long

ll a,b,dif;
vector<int> p;

inline void solve(){
	p.clear();
	cin>>a>>b;
	if(a<b) swap(a,b);
	
	dif=a-b;
	if(dif==0){
		cout<<a<<'\n';
		return ;
	}
	ll sqr=sqrt(dif);
	for(int i=1;i<=sqr;i++){
		if(dif%i==0){
			p.push_back(i);
			if(i!=dif/i){
				p.push_back(dif/i);
			}
		}
	}
	
	ll ans=a*b;
	for(auto x:p){
		ll cnt=(a+x-1)/x*x-a;
		ans=min((a+cnt)*(b+cnt)/x,ans);
	}
	
	cout<<ans<<'\n';
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	int _;
	cin>>_>>_;
	while(_--){
		solve();
	}
	
	return 0;
}
