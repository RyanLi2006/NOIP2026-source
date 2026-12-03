#include<bits/stdc++.h>
using namespace std;

#define int long long

const int N = 2e5 + 5;
const int mod = 998244353;
const int inf = 1e18;

int c, _, n, m, ans;

int lcm(int x,int y){
	return x*y/__gcd(x,y);
}

void solve(){
	cin>>n>>m;
	if(n<m)swap(n,m);
	if(n==m){
		cout<<n<<"\n";
		return;
	}
	if(n-m==1){
		cout<<n*m<<"\n";
		return;
	}
	ans=lcm(n,m);
	int jk=n-m;
	for(int i=1;i*i<=jk;i++){
		if(jk%i==0){
			int yy=i-n%i,zz=jk/i-(n%(jk/i));
			ans=min(ans,lcm(n+yy,m+yy));
			ans=min(ans,lcm(n+zz,m+zz));
		}
	}
	cout<<ans<<"\n";
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> _;
	while(_--){
		solve();
	}
}
