#include<bits/stdc++.h>
#define int long long
using namespace std;
vector<int> v;
void solve(){
	v.clear();
	int a,b;cin>>a>>b;
	if(a>b)swap(a,b);
	int k=b-a;
	if(k==0){cout<<b<<'\n';return;}
	for(int i=1;i*i<=k;i++)
		if(k%i==0){
			v.push_back(i);
			if(i*i!=k)v.push_back(k/i);
		}
	sort(v.begin(),v.end());
	int ans=9e18;
	for(auto nw:v){
		int ta=(a+nw-1)/nw*nw,tb=(b+nw-1)/nw*nw;
		ans=min(ans,ta*tb/nw);
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}
