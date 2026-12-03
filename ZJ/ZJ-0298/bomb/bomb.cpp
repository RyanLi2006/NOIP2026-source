#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=200010;
int a[maxn],b[maxn];
vector<int> g[maxn];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		for(int i=1;i<=q;i++){
			int w,r;
			cin>>w>>r;
		}
		while(1);
	}

	return 0;
}
/*

LT---AFOed 2026.11.28

Thank for everyone companied with me

Teacher Zeng,Jin classmates or else

From Grade 6 to 10 5 years 2021--2026

See you tomorrow

make the OI great again!

*/
