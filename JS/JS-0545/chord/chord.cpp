#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define f(i,a,b) for(int i=a;i<=b;i++)
int c,t,a,b;
vector<int> fj(int k) {
	vector<int> ans={1,k};
	for(int i=2;i*i<=k;i++) if(k%i==0) {
		ans.push_back(i);
		ans.push_back(k/i);
	}
	return ans;
}
int gcd(int a,int b) {
	if(b==0) return a;
	return gcd(b,a%b);
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	cin>>c>>t;
	while(t--) {
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a-b==1) cout<<a*b<<endl;
		else if(a%b==0 || a==b) cout<<a<<endl;
		else {
			int tmp=a-b,ans=LLONG_MAX;
			auto res=fj(tmp);
//			for(auto m:res) cout<<m<<' ';
			for(int j=res.size()-1;j>=0;j--) {
				int tmp1=ceil(1.0*a/res[j])*res[j];
				int tmp2=tmp1-tmp;
				if(tmp2<b) break;
				ans=min(ans,tmp1*tmp2/res[j]);
//				cout<<res[j]<<' '<<tmp1<<' '<<tmp2<<' '<<ans<<endl;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
