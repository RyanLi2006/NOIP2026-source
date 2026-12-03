//SN-0094 马子乾 西安市雁塔区第二中学
#include<bits/stdc++.h>
using namespace std;
int m,t,a[600007],c[600007];
int vis[600007];
long long x[600007],qz1[600007],qz2[600007];
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>m>>t;
	while(t--) {
		memset(a,0,sizeof(a));
		memset(c,0,sizeof(c));
		memset(x,0,sizeof(x));
		memset(qz1,0,sizeof(qz1));
		memset(qz2,0,sizeof(qz2));
		int n,q;
		cin>>n>>q;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
			c[i]=abs(a[i]-a[i-1]);
			qz1[i]=qz1[i-1]+a[i];
		}
		long long maxx=-0x3f3f3f3f,minn=0x3f3f3f3f;
		for(int i=1; i<=n; i++) {
			long long z;
			cin>>z;
			x[z]=i;
			maxx=max(maxx,z);
			minn=min(minn,z);
		}
		for(int i=n; i>=1; i--) {
			qz2[i]=qz2[i+1]+a[i];
		}

		while(q--) {
			long long b,y,r;
			cin>>b>>y>>r;
			int cnt=0;
			int aa=1;
			memset(vis,0,sizeof(vis));
			while(r>=0&&y<=maxx+10&&y>=minn-10&&cnt<(maxx-minn)*n) {
				if(b>=a[x[y]]) {
					if(!vis[a[x[y]]]) {
						b+=a[x[y]];
						vis[a[x[y]]]=1;
					}
				} else
					aa=aa*-1;
				y+=aa;
				r--;
				cnt++;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
