#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5e3+10,P=1e9+7;
const int Base=33331;
int a[N],p,ans,n;
unordered_map<int,bool> vis; 
inline int fpm(int a,int n) {
	int res=1;
	while(n) {
		if(n&1) res=res*a%P;
		a=a*a%P,n>>=1;
	}
	return res;
}
void dfs() {
	int h=0,sum=0;
	for(int i=1;i<=n;i++) h=(h*Base%P+a[i])%P,sum+=a[i];
	if(vis[h]) return;
	vis[h]=1;
	(ans+=fpm(p,sum))%=P;
	vector<int> tmp(n+1,0);
	for(int i=1;i<=n;i++) tmp[i]=a[i];
	for(int l=1;l<=n;l++) {
		for(int r=l;r<=n;r++) {
			for(int x=l;x<=r;x++) {
				fill(a+l,a+1+r,x);
				dfs();
				for(int i=l;i<=r;i++) a[i]=tmp[i];
			}
		}
	}
}
inline void solve() {
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	ans=0,vis.clear();
	dfs();
	cout<<ans<<endl;
}
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve(); 
	return 0;
}
//big#Surprise@26

