#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll a,b,d,a1,b1,a2,b2;

ll gcd(ll a,ll b){
	if(!b) return a;
	return gcd(b,a%b);
}

ll get_min(ll bas,ll d){
	ll ans=ceil(bas*1.0/d)*d;
	for(ll i=1;i*i<=d;i++){
		if(d%i!=0) continue;
		if(i>=bas)
			ans=min(ans,i);
		if(d/i>=bas)
			ans=min(ans,d/i);
	}
	return ans;
}

void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return ;
	}
	if(a>b) swap(a,b);
	d=b-a;
	a1=get_min(a,d);
	b1=a1+d;
	b2=get_min(b,d);
	a2=b2-d;
	//cout<<"debug:"<<a1<<' '<<b1<<' '<<a2<<' '<<b2<<endl;
	ll ans=0x3f3f3f3f3f3f3f3f;
	if(a1>=a && b1>=b)
		ans=min(ans,a1/gcd(a1,b1)*b1);
	if(a2>=a && b2>=b)
		ans=min(ans,a2/gcd(a2,b2)*b2);
	cout<<ans<<'\n';
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); 
	int c,T;
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
} 
