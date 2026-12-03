#include<bits/stdc++.h>
#define ll unsigned long long
using namespace std;

namespace yixing{
	inline void Main(){
		ll a,b;cin>>a>>b;
		if (a<b)swap(a,b);
		if (a==b)return cout<<a<<"\n",void();
		if (a-b==1)return cout<<1ll*a*b<<"\n",void();
		ll d=a-b,minn=LLONG_MAX;
		for (ll i=1;i<=sqrt(d);i++){
			if (d%i)continue;
			ll gd=i;
			ll t2=(b+(gd-1))/gd;
		//	cout<<t2<<" ";
			minn=min(minn,gd*(d/gd+t2)*t2);
			gd=d/i;
			t2=(b+(gd-1))/gd;
		//	cout<<t2<<" ";
			minn=min(minn,gd*(d/gd+t2)*t2);
		}
	//	cout<<"\n";
		cout<<minn<<"\n";
	}
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;cin>>c>>t;
	while (t--)yixing::Main();
	return 0;
}