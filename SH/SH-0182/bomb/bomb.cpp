#include <iostream>
#include <vector>
using namespace std;

const int MAXN=2e5+5;
int C,T;
int n,q;
int a[MAXN],b[MAXN];
vector<int> mp[MAXN];
void solve(){
	cin >> n >> q;
	int tpm;
	for(int i=1;i<=n;i++){
		cin >> a[i] >> b[i];
		tpm=max(a[i],tpm);
		mp[i].clear();
	}
	for(int i=1;i<n;i++){
		int u,v;
		cin >> u >> v;
		mp[u].push_back(v);
		mp[v].push_back(u);
	}
	while(q--){
		int w,r;
		cin >> w >> r;
		if(w+r>=n-1) cout << 0 << ' ';
		else cout << tpm << ' ';
	}
	cout << endl;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	cin >> C >> T;
	while(T--) solve();
	
	fclose(stdin);
	fclose(stdout);
	return 0; 
}
