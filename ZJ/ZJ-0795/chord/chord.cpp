#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int n,m;
int gcd(int a,int b){
	return b==0?a:gcd(b,a%b);
}
int lcm(int a,int b){
	return a/gcd(a,b)*b;
}
int ans;
vector<pair<int,int> >vc;
void init(int x){
	for(int i=2;i*i<=x;i++){
		while(x%i==0){
			if(!vc.empty()&&vc[vc.size()-1].first==i)vc[vc.size()-1].second++;
			else vc.push_back({i,1});
			x/=i;
		}
	}
	if(x!=1)vc.push_back({x,1});
}
void dfs(int dep,int now){
	if(dep>=vc.size()){
		int x=(n+now-1)/now*now-n;
		ans=min(ans,lcm(n+x,m+x));
		return;
	}
	for(int i=0;i<=vc[dep].second;i++){
		dfs(dep+1,now);
		now*=vc[dep].first;
	}
}
void solve(){
	cin>>n>>m;
	vc.clear();
	int d=abs(n-m);
	if(d==0){
		cout<<n<<'\n';
		return;
	}else if(d==1){
		cout<<n*m<<'\n';
		return;
	}
	ans=LLONG_MAX;
	init(d);
	dfs(0,1);
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
//8:32open
//8:56done
//9:00AC.
