#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){cout<<a<<'\n';continue;}
		if(a<b)swap(a,b);
		int t=a-b;
		vector<int>x;
		for(int i=1;i*i<=t;i++)
			if(t%i==0)x.push_back(i),x.push_back(t/i);
		int ans=1e18;
		for(auto f:x){
			int c=(a+f-1)/f*f,d=(b+f-1)/f*f;
			if(ans>c/__gcd(c,d)*d)ans=c/__gcd(c,d)*d;
		}
		cout<<ans<<'\n';
	} 
	return 0;
}
