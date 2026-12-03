#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9+7;

int quick_pow(int x,int y) {
	int res=1;
	while(y) {
		if(y&1) {
			res=res*x%mod;
		}
		x=x*x%mod;
		y>>=1;
	}
	return res;
}

int c,t;
int n,p;
int a[15];
struct node{
	int x;
	int l;
	int r;
}b[15];

int ans;

bool cnt[15];

//bool pd() {
//	memset(cnt,0,sizeof(cnt));
//	for(int i=1;i<=n;i++) {
//		if(a[i]!=b[i]) {
//			cnt[b[i]]=true;
//		}
//	}
//	for(int i=1;i<=n;i++) {
////		if(b[i]!=i && cnt[b[i]]) {
////			return false;
////		}
//	}
//	return true;
//}
bool vis[15];

bool mp[6000006];

void dfs(int pos) {
	if(pos==n+1) {
		int sum=0;
		int tmp[15];
		for(int i=1;i<=n;i++) {
			tmp[i]=a[i];
		}
		for(int i=1;i<=n;i++) {
			for(int j=b[i].l;j<=b[i].r;j++) {
				tmp[j]=b[i].x;
			}
		}
		
		int t=0;
		for(int i=1;i<=n;i++) {
			sum+=tmp[i];
			t=t*10+tmp[i];
//			cout<<tmp[i]<<' '; 
		}
//		cout<<'\n';
		
		if(mp[t]) {
			return ;
		}
		mp[t]=true;
		
		ans+=quick_pow(p,sum);
		return ;
	}
	
	for(int i=1;i<=n;i++) {
		if(vis[i]) {
			continue;
		}
		vis[i]=true;
		b[pos].x=i;
		b[pos].l=1;
		b[pos].r=0;
		dfs(pos+1);
		for(int l=1;l<=i;l++) {
			for(int r=i;r<=n;r++) {
				b[pos].l=l;
				b[pos].r=r;
				dfs(pos+1);
			}
		}
		vis[i]=false;
	}
	return ;
}
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		for(int i=0;i<=100000;i++) {
			mp[i]=false;
		}
		cin>>n>>p;
		for(int i=1;i<=n;i++) {
			cin>>a[i];
		}
		
		ans=0;
		
		dfs(1);
		
		cout<<ans<<'\n';
	}
	return 0;
}
