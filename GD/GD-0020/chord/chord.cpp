#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
inline void solve(){
	cin>>n>>m;
	if(n==m){cout<<n<<"\n";return ;}
	if(n>m)swap(n,m);
	int d=m-n;
	vector<int>vec;
	for(int i=1;i*i<=d;i++)if(d%i==0){
		vec.push_back(i);
		if(i*i<d)vec.push_back(d/i);
	}
	int ans=n*m/__gcd(n,m);
	for(int x:vec){
		int r=(x-n%x)%x;
		int a=n+r,b=m+r;
		ans=min(ans,a*b/__gcd(a,b));
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(false);
	int c,T;cin>>c>>T;while(T--)solve();
}