#include<bits/stdc++.h>
#define int long long
using namespace std;

int n,p,a[44];

map<pair<int,pair<int,int>>,int> ma;

int check(int a,int b,int c){
	if(ma[{a,{b,c}}]) return 0;
	ma[{a,{b,c}}]=1;
	return 1;
}

void solve(){
	ma.clear();
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	int ans=0;
	if(check(a[1],a[2],a[3])) ans++;
	if(check(a[1],a[1],a[1])) ans++;
	if(check(a[2],a[2],a[2])) ans++;
	if(check(a[3],a[3],a[3])) ans++;
	if(check(a[1],a[1],a[3])) ans++;
	if(check(a[2],a[2],a[3])) ans++;
	if(check(a[1],a[2],a[2])) ans++;
	
	if(check(a[1],a[3],a[3])) ans++;
	if(check(a[2],a[2],a[3])) ans++;
	if(check(a[1],a[2],a[1])) ans++;
	if(check(a[1],a[2],a[1])) ans++;
	if(check(a[3],a[2],a[3])) ans++;
//	if(check())
	cout<<ans<<'\n';
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
