#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
vector<int> dvs;
void init(int s){
	dvs.clear();
	for(int i = 1;i*i<=s;i++){
		if(s%i == 0){
			dvs.push_back(i);
			dvs.push_back(s/i);
		}
	}
	return ;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a < b){
			swap(a,b);
		}
		init(a-b);
		//cout<<a-b<<'\n';
		int x,cur = a*b/__gcd(a,b),ans = a*b/__gcd(a,b);
		for(int i = 0;i<dvs.size();i++){
			x = (b/dvs[i]+1)*dvs[i]-b;
			cur = (a+x)*(b+x)/__gcd(b+x,a-b);
			ans = min(ans,cur);
			//cout<<dvs[i]<<' '<<x<<' '<<cur<<'\n';
		}
		cout<<ans<<'\n';
	}
	return 0;
}
