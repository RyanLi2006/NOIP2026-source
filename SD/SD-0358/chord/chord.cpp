#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10,M=998244353;

int c,t,a,b,ans,d;

vector<int> yi;

void solve(){
	ans=1008600100860010086;
	cin>>a>>b;
	if(a>b)swap(a,b);
	d=b-a;
	if(d==0){
		cout<<a<<'\n';
		return ;
	}
	yi.clear();
	for(int i=1;i*i<=d;i++){
		if(d%i==0){
			yi.push_back(i);
			if(i*i!=d)yi.push_back(d/i);
		}
	}
	for(int ii=0;ii<yi.size();ii++){
		int i=yi[ii];
		int x=(i-a%i)%i;
		ans=min(ans,(a+x)/i*(a+x+d));
	}
	cout<<ans<<'\n';
	return ;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
	}
	
	return 0;
}

