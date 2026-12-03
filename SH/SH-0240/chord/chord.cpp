#include<bits/stdc++.h>
using namespace std;
#define int long long
vector<int> gf(int x){
	vector<int> ans;
		for(int i=1;i*i<=x;++i){
			if(x%i==0){
				ans.push_back(i);
				if(i*i!=x) ans.push_back(x/i);
			}
		}
		return ans;
	};
signed main(){
	ios::sync_with_stdio(0);cin.tie(nullptr);cout.tie(nullptr);
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	int ccc,tt;
	cin>>ccc>>tt;
	while(tt--){
		int a,b,ans=2e18;
		cin>>a>>b;
		auto f=gf(abs(a-b));
		for(const auto &x:f){
			int na=x*(int)ceil(1.0*a/x);
			int nb=x*(int)ceil(1.0*b/x);
			ans=min(ans,na*nb/__gcd(na,nb));
		}
		ans=min(ans,a*b/__gcd(a,b));
		cout<<ans<<'\n';
	}
	return 0;
} 
