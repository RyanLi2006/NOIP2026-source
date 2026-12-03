#include<bits/stdc++.h>
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
#define mkp(a,b) make_pair(a,b)
#define pii pair<int,int>
using namespace std;
int C,T,a,b,ans;
void solve(int d){
	int k=(b+d-1)/d;
	ans=min(ans,a*k-b*k+k*k*d);
}
void Solve(){
	cin>>a>>b;
	if(a<b) swap(a,b);
	ans=a/__gcd(a,b)*b;
	for(int i=1;i*i<=a-b;i++){
		if((a-b)%i==0){
			solve(i);
			if(i*i!=a-b) solve((a-b)/i);
		}
	}
	cout<<ans<<'\n';
}
signed main(){
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		Solve();
	}
	return 0;
}
