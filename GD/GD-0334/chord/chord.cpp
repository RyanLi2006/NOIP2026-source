#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int inf=1e18;
int a,b,ans;
inline void solve(){
	ans=inf;
	cin>>a>>b;
	if(a==b){
		cout<<a<<endl;
		return;
	}
	if(a>b) swap(a,b);
	int o=b-a;
	for(int i=1;i*i<=o;i++){
		if(o%i==0){
			int l=i;
			int p=ceil(1.0*a/l)*l;
			int x=p-a;
			ans=min(ans,(a+x)/l*(b+x));
			l=o/i;
			p=ceil(1.0*a/l)*l;
			x=p-a;
			ans=min(ans,(a+x)/l*(b+x));
		}
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
