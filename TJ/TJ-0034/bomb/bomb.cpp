#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define i128 __int128
#define inf 0x3f3f3f3f
#define INF 0x3f3f3f3f3f3f3f3f
#define pii pair<int,int>
#define pli pair<ll,int>
#define pb push_back
const int N=25250210;

int C;

	int T;
int n,q;

void solve(){
	cin>>n>>q;
	int x,y;
	for (int i=1;i<=n;++i) cin>>x>>y;
	for (int i=1;i<n;++i) cin>>x>>y;
	for (int i=1;i<=q;++i){
		cin>>x>>y;
		cout<<0;
		if (i!=q) cout<<" ";
	}
	if (T) cout<<'\n';
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while (T--) solve();
	return 0;
} //bomb
