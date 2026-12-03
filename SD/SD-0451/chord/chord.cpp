#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;
int c,T,a,b,ans=1e18;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
} 
int lcm(int a,int b){
	return a/gcd(a,b)*b;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		ans=1e18;
		int t=abs(a-b),g=gcd(a,b);
		if(a==b || g==min(a,b)){
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(t==1){
			cout<<a*b<<'\n';
			continue;
		}
		for(int i=1;i*i<=t;i++){
			if(t%i!=0)continue;
			ans=min(ans,lcm(ceil(a*1.0/i)*i,ceil(b*1.0/i)*i));
			int j=t/i;
			ans=min(ans,lcm(ceil(a*1.0/j)*j,ceil(b*1.0/j)*j));
		}
//		a=ceil(a*1.0/t)*t,b=ceil(b*1.0/t)*t;
		cout<<ans<<'\n';
	}
	return 0;
}
