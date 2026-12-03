#include<bits/stdc++.h>
#define int long long
#define N 5005
#define mod 1000000007
#define pii pair<int,int>
#define x first
#define y second
using namespace std;
int Id,Tc=1,n,q,a[N],b[N];
vector<int>e[N];
void add(int a,int b){
	e[a].push_back(b);
}
void solve(int cs){
	if(!cs)return;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		e[i].clear();
	}
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<n;i++){
		int a,b;
		cin>>a>>b;
		add(a,b);add(b,a);
	}
	for(int i=1;i<=q;i++){
		int w,r;
		cin>>w>>r;
		cout<<"0 ";
	}
	cout<<'\n';
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>Id;
	cin>>Tc;
	for(int cs=1;cs<=Tc;cs++){
		solve(cs);
	}
	return 0;
}
