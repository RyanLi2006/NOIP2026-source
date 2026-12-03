#include <iostream>
#include <vector>
#include <stack>
using namespace std;

const int maxn=200005;
int c,t,n,q;
long long a[maxn],b[maxn];
vector<int> e[maxn];
bool broken[maxn];
long long ans=9999999999999999;

void pop(int u,int cnt,long long cost) {
	bool already_broken;
	if (broken[u]) already_broken=1;
	else --cnt;
	long long Max=0,Smax=0;
	for (int i=0;i<e[u].size();i++) {
		int v=e[u][i];
		if (broken[v]) {
			if (a[v]>=Max) {
				Smax=Max;
				Max=a[v];
			}else{
				Smax=max(Smax,a[v]);
			}
		}
	}
	cost=max(cost,min(a[u]+Max+Smax,b[u]));
	if (cnt==0) {
		ans=min(ans,cost);
		return;
	}
	broken[u]=1;
	for (int i=1;i<=n;i++) {
		if (!broken[i]) {
			int E=0;
			for (int j=0;j<e[i].size();j++) {
				if (!broken[e[i][j]]) E++;
			}
			if (E<=1) {
				//broken[i]=1;
				pop(i,cnt,cost);
				//broken[i]=0;
			}
		}
	}
	if (!already_broken) broken[u]=0;
	return;
}

void dfs(int u,int w,int r,bool already_warped,int cnt) {
	bool already_broken;
	if (broken[u]) already_broken=1;
	else --cnt;
	if (cnt==0) {
		ans=0;
		return;
	}
	if (w==0) {
		for (int i=1;i<=n;i++) {
			if (!broken[i]) {
				int E=0;
				for (int j=0;j<e[i].size();j++) {
					if (!broken[e[i][j]]) E++;
				}
				if (E<=1) {
					//broken[i]=1;
					pop(i,cnt,0);
					//broken[i]=0;
				}
			}
		}
		return;
	}
	broken[u]=1;
	for (int i=0;i<e[u].size();i++) {
		int v=e[u][i];
		dfs(v,w-1,r,0,cnt);
	}
	if (r>0&&!already_warped) {
		for (int i=1;i<=n;i++) {
			if (broken[i]&&i!=u) {
				dfs(i,w,r-1,1,cnt);
			}
		}
	}
	if (!already_broken) broken[u]=0;
	return;
}

int main() {
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while (t-->0) {
		cin >> n >> q;
		for (int i=1;i<=n;i++) {
			cin >> a[i] >> b[i]; 
			e[i].clear();
		}
		for (int i=1;i<n;i++) {
			int u,v;
			cin >> u >> v;
			e[u].push_back(v);
			e[v].push_back(u);
		}
		while (q-->0) {
			int w,r;
			cin >> w >> r;
			ans=9999999999999999;
			for (int i=1;i<=n;i++) {
				for (int j=1;j<=n;j++) broken[j]=0;
				dfs(i,w,r,0,n);
			}
			cout << ans << ' ';
		}
		cout << endl;
	}
}
