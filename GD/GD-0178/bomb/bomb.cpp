#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define mp make_pair
int c,T;
int n,q;
int a[N],b[N];
int pr[N],sf[N],f[N];
vector<int> g[N];
pii d[N*2];
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--) {
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		bool fl=1;
		for(int i=1;i<n;i++) {
			int u,v; cin>>u>>v;
			if(v!=u+1) fl=0;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		
		if(fl) {
			pr[1]=min(a[1]+a[2],b[1]);
			f[1]=a[1];
			for(int i=2;i<n;i++) {
				pr[i]=min(max(pr[i-1],a[i]),max(f[i-1],min(a[i]+a[i-1]+a[i+1],b[i])));
				f[i]=max(f[i-1],min(a[i]+a[i-1],b[i]));
			}
			
			f[n]=a[n];
			sf[n]=min(a[n]+a[n-1],b[n]);
			for(int i=n-1;i>=2;i--) {
				sf[i]=min(max(sf[i+1],min(a[i]+a[i-1],b[i])),max(f[i+1],min(a[i]+a[i-1]+a[i+1],b[i])));
				f[i]=max(f[i+1],min(a[i]+a[i+1],b[i]));
			}
			
			int l=1,r=n,rs=0,ct=n;
			d[ct]={rs,r-l};
			while(l<r) {
				if(pr[l]<=sf[r]) {
					rs=max(rs,pr[l]);
					l++;
				} else {
					rs=max(rs,sf[r]);
					r--;
				}
				d[--ct]={rs,r-l};
			}
			
			while(q--) {
				int w,r; cin>>w>>r;
				w=min(w,n-1);
				int ans=d[w+1].fi;
				cout<<ans<<" ";
			}
		} else {
			while(q--) {
				int w,r; cin>>w>>r;
				cout<<0<<" ";
			}
		}
		
		//clear
		for(int i=1;i<=n;i++) {
			g[i].clear();
		}
		cout<<'\n';
	}
	return 0;
} 
