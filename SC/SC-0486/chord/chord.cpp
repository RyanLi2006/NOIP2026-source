#include <bits/stdc++.h>
using namespace std;
#define int unsigned long long
int gcd(int a, int b){
//	cout<<a<<'	'<<b<<endl;
	if(a < b){
		swap(a,b);
	}
	if(b == 0){
//		cout<<a<<endl;
		return a;
	}
	return gcd(b,a%b);
}
void dfs(int pos, vector<pair<int,int> >& splits,vector<int>& output, int acl = 1){
	if(pos == splits.size()){
		output.push_back(acl);
		return;
	}
	for(int i = 0; i <= splits[pos].second; i++,acl *= splits[pos].first){
//		cout<<i<<endl;
		dfs(pos+1,splits,output,acl);
	}
}
vector<int> get_every_divisor(int x){
	int cur = x;
	vector<pair<int,int> > splits;
	for(int i = 2; i * i <= x; i++){
		if(cur % i == 0){
			int cnt = 0;
			while(cur % i == 0){
				cnt++;
				cur /= i;
			}
			splits.push_back(make_pair(i,cnt));
		}
	}
	if(cur != 1){
		splits.push_back(make_pair(cur,1));
	}
//	for(auto id: splits){
//		cout<<'i'<<id.first<<'	'<<id.second<<endl;
//	}
	vector<int> gtc;
	dfs(0,splits,gtc);
	return gtc;
}
int ceil(int a, int b){
	int c= a/b*b;
	if(c < a) c+= b;
//	cout<<c<<endl;
	return c;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	for(int cur_id = 0; cur_id<t; cur_id++){
		int a, b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a > b){
			swap(a,b);
		}
		int div = b-a;
		vector<int> divisors = get_every_divisor(div);
//		cout<<divisors.size()<<endl;
		int ans = 5e18;
//		for(auto id: divisors){
//			cout<<'i'<<id<<endl;
//		}
		for(auto id: divisors){
//			cout<<id<<endl;
			int cura = ceil(a,id),  curb = ceil(b,id);
			ans = min(ans,cura/gcd(cura,curb)*curb);
//			cout<<'x'<<endl;
//			cout<<ans<<endl;
		}
		cout<<ans<<'\n';
	}
}