#include<bits/stdc++.h>
using namespace std;
#define int long long
#define i128 __int128
#define inf 0x3f3f3f3f
#define INF 0x3f3f3f3f3f3f3f3f
#define pii pair<int,int>
#define pli pair<ll,int>
#define pb push_back
const int N=7,M=1e9+7;

int C;

int n,p;
int fst[N];

int ans;
bool frozen[N];
int po[100];
int a[N];

void check(){
	memset(frozen,0,sizeof(frozen));
	for (int i=1;i<=n;++i){
		for (int j=i+1;j<=n;++j){
			if (a[i]>=j && a[j]<=i) {frozen[i]=frozen[j]=1;
			if (fst[i]!=a[i] || fst[j]!=a[j]) return;
		}
//				bool abf=1;
//				for (int k=1;k<i;++k){
//					if (a[k]>=i && )
//				}
//			}
		}
	}
	for (int i=1;i<=n;++i) if (a[i]==0) frozen[i]=1;
	for (int ii=1;ii<=n;++ii){
		bool flag=0;
	for (int i=1;i<=n;++i){
		if (frozen[i]) continue;
		int l=min(i,a[i]),r=max(i,a[i]);
		bool fl=1;
		for (int j=l;j<=r;++j){
			if (frozen[j]) {
				fl=0;
				break;
			}
		}
		if (fl==0){
			if (a[i]==fst[i]) frozen[i]=1;
			else return;
			flag=1;
			break;
		}
		
	}
	if (!flag) {
		int sum=0;
		for (int i=1;i<=n;++i) sum+=a[i];//,cout<<a[i]<<" ";cout<<'\n'<<sum<<'\n';
		ans=(ans+po[sum])%M;
		return;
	}
	}
}

void dfs(int lev){
	if (lev==n+1){
		check();
		return;
	}
	for (int i=0;i<=n;++i){
		if (i==0 && fst[lev]!=0) continue;
		a[lev]=i;
		dfs(lev+1);
	}
}

void solve(){
	cin>>n>>p;
	po[0]=1;
	for (int i=1;i<=n*n;++i) po[i]=po[i-1]*p%M;
	for (int i=1;i<=n;++i) cin>>fst[i];
	ans=0;
	dfs(1);
	cout<<ans<<'\n';
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T;
	cin>>C>>T;
	while (T--) solve();
	return 0;
} //bird
