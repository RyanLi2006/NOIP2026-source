#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
const int MAXN=5*1E3+10,P=1E9+7;
int n,p;
map<vector<int>,bool> vis;
ll ans=0;
ll power(int a,int b){
	ll res=1;
	for(int i=1;i<=b;i++){
		res*=a;
		if(res>=P){
			res%=P;
		}
	}
	return res;
}
void dfs(vector<int> x) {
//	for(int i=1; i<=n; i++) {
//		cout<<x[i]<<' ';
//	}
//	cout<<'\n';
	vis[x]=1;
	vector<int> y=x; 
	ll sum=0;
	for(int i=1; i<=n; i++) {
		sum+=x[i];
	}
	ans=(ans+power(p,sum))%P;
	for(int i=1; i<=n; i++) {
		for(int l=i; l>=1; l--) {
			y[l]=i;
			for(int r=i; r<=n; r++) {
				y[r]=i;
				if(vis.find(y)==vis.end()) {
					dfs(y);
				}
			}
			for(int r=i; r<=n; r++) {
				y[r]=x[r];
			}
		}
		for(int l=i; l>=1; l--) {
			y[l]=x[l];
		}
	}
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--) {
		cin>>n>>p;
		int cnt=0;
		ans=0;
		vector<int> a(2*n);
		for(int i=1; i<=n; i++) {
			cin>>a[i];
			if(a[i]==0) {
				cnt++;
			}
		}
		dfs(a);
		cout<<ans<<'\n';
	}
	return 0;
}
