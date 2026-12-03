#include<bits/stdc++.h>
#define int long long
using namespace std;
signed Main(){
	int a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<endl;
		return 0;
	}
	if(a<b)	swap(a,b);
	int n=a-b;
	vector<int> v;
	for(int i=1;i*i<=n;i++){
		if(n%i)	continue;
		v.push_back(i);
		if(i*i<n)	v.push_back(n/i);
	}
	auto lcm=[&](int x,int y)->int{
		__int128 res=(__int128)x/__gcd(x,y)*y;
		if(res>a*b)	return a*b;
		return res;
	};
	int ans=lcm(a,b);
	for(auto u:v){
		int x=(b+u-1)/u*u-b;
		// cout<<n<<' '<<u<<' '<<x<<' '<<lcm(a+x,b+x)<<endl;
		assert(0<=x&&x<u);
		ans=min(ans,lcm(a+x,b+x));
	}
	cout<<ans<<endl;
	return 0;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int Tc,T;
	cin>>Tc>>T;
	while(T--)
		Main();
	return 0;
}
/*
8:50 

koioto to amazora
*/