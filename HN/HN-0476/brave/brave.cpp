//freopen!!!!!
#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define pb push_back
#define pi pair<int,int>
using namespace std;
const int N=5e5+10;
int pos,c,t,n,q,a[N],w[N],ans;
void solve(){
	cin>>n>>q;
	map<int,int> w;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>pos,w[pos]=a[i];
	while(q--){
		map<int,bool> vis;
		int b,y,r;
		int f=1;
		cin>>b>>y>>r;
		for(int i=1;i<=r;i++){
			y+=f;
			if(!w.count(y)) continue;
			if(vis[y]) continue;
			if(b>=w[y]) b+=w[y],vis[y]=1;
			else f*=(-1); 
		}
		cout<<b<<' ';
	}
	cout<<'\n';
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
//big#Surprise@26
/*一个怪最多走两次，不止这么多次的话，就直接退。
 * 
 * 1 1 5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
 * 
*/
