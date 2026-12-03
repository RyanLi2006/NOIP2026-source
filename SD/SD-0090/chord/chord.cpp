#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
int c,t,a,b,ans=4e18;
int gcd(int a,int b){
	if(a<b){
		swap(a,b);
	}
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
int lcm(int a,int b){
	return a*b/gcd(a,b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		int ans=4e18;
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		int x=a-b;
		if(x==0){
			cout<<a<<"\n";
			continue;
		}
		for(int i=1;i<=sqrt(x);i++){
			if(x%i==0){
				ans=min(ans,lcm(ceil(1.0*a/i)*i,ceil(1.0*b/i)*i));
				int y=x/i;
				ans=min(ans,lcm(ceil(1.0*a/y)*y,ceil(1.0*b/y)*y));
			}
		}
		cout<<ans<<"\n";
	}
}
