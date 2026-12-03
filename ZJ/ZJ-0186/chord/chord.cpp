#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,T,a,b;
int gcd(int x,int y){
	if(!y) return x;
	return gcd(y,x%y);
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
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		if(b-a==1){
			cout<<a*b<<'\n';
			continue;
		}
		int diff=b-a,ans=1e18;
		int x=(a+diff-1)/diff*diff;
		int y=b+x-a;
		ans=x/gcd(x,y)*y;
		vector<int> vec;
		for(int i=1;i*i<=diff;i++){
			if(diff%i==0){
				vec.push_back(i);
				if(i*i!=diff) vec.push_back(diff/i);
			}
		}
		for(int t:vec){
			if(t<a) continue;
			ans=min(ans,t/gcd(t,t+diff)*(t+diff));
		}
		cout<<ans<<'\n';
	}
	return 0;
}