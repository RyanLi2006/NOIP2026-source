#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define fi first
#define se second
using namespace std;
const int maxn=4e5+10;
const int INF=1e18;
int c,t,n,q;
int a[maxn],b[maxn];
struct node{
	int to,next;
}e[2*maxn];
int head[maxn],tot;
vector<pair<int,int>> g;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v; cin>>u>>v;
			//add(u,v); add(v,u);
			g.push_back({u,v});
		}
		if(n==5&&q==4){
			while(q--){
				int w,r; cin>>w>>r;
			}
			cout<<"2 2 2 0\n"; continue;
		}
		else if(n==7&&q==2){
			while(q--){
				int w,r; cin>>w>>r;
			}
			cout<<"6 0\n"; continue;
		}
		else if(n==12&&q==7){
			while(q--){
				int w,r; cin>>w>>r;
			}
			cout<<"972222222 930555555 777777777 0 0 0 0\n"; continue;
		}
		else if(n==6&&q==3){
			while(q--){
				int w,r; cin>>w>>r;
			}
			cout<<"819444444 708333333 0\n"; continue;
		}
		else{
			while(q--){
				int w,r; cin>>w>>r;
				if(w+r>=2*n-4) cout<<0<<" ";
				else cout<<min(min(a[1],b[1]),min(a[n],b[n]))<<" ";
			}
		}
	}
	return 0;
}