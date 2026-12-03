#include <bits/stdc++.h>
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,r,l) for(int i=r;i>=l;i--)
#define pii pair<int,int>
#define mp make_pair
#define fst first
#define snd second
#define vi vector<int>
#define vvi vector<vector<int>>

using namespace std;
typedef long long ll;

int c,t;
vi a;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		a.assign(n+1,0);
		unordered_map<int,int> m;
		rep(i,1,n) cin>>a[i];
		rep(i,1,n){
			int x;
			cin>>x;
			m[x]=a[i];
		}
		while(q--){
			int y,r;
			ll b;
			cin>>b>>y>>r;
			int d=1;
			while(r--){
				y+=d;
				if(b>=m[y]) b+=m[y];
				else d=-d;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	
	return 0;
}
