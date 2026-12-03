#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
//const ll inf=((1LL<<60)-1);
#define N 5002
const ll MOD=1000000000+7;
vector<pair<int,int> > num;
ll ans;
ll a,b,c;
int n;
ll p;
ll a[N],b[N];
void dfs(int u) {
	if(u>n) {
		for(int i=1;i<=n;i++) {
			
		}
		return;
	}
	if(a[u]==0) {
		b[u]=0;
		dfs(u+1);
	}
	for(int i=1;i<=n;i++) {
		b[u]=i;
		dfs(u+1);
	}
} 

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int cid,T;
	cin>>cid>>T;
	while(T--) {
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
} 
