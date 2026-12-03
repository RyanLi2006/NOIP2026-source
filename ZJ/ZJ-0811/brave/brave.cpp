#include<bits/stdc++.h>
#define int long long
using namespace std;
struct st {
	int id,x;
} a[100010],B[100010];
int vis[100010];
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) {
		int n,q;
		cin>>n>>q;
		for(int i=1; i<=n; i++) {
			cin>>a[i].x;
			B[i].x=a[i].x;
		}
		for(int i=1; i<=n; i++) {
			cin>>a[i].id;
			B[i].id=a[i].id;
		}
		while(q--) {
			int b,y;
			long long R;
			cin>>b>>y>>R;
			for(int i=1; i<=n; i++) {
				vis[i]=0;
				a[i].x=B[i].x;
			}
			bool ok=1;
			while(R) {
				if(ok) {
					int l=1,r=n;
					while(l<r) {
						int mid=(l+r)/2;
						if(a[mid].id>y) {
							r=mid;
						} else {
							l=mid+1;
						}
					}
					if(abs(a[r].id-y)>R||(vis[r]>=2&&(a[r].x!=0||r==n))||a[r].id<=y)break;
					R-=abs(a[r].id-y);
					vis[r]++;
					y=a[r].id;
					if(a[r].x<=b) {
						b+=a[r].x;
						a[r].x=0;
					} else {
						ok=0;
					}
				} else {
					int l=1,r=n;
					while(l<r) {
						int mid=(l+r+1)/2;
						if(a[mid].id<y) {
							l=mid;
						} else {
							r=mid-1;
						}
					}
					if(abs(a[l].id-y)>R||(vis[l]>=2&&((a[l].x!=0||l==1)))||a[r].id>=y)break;
					vis[l]++;
					R-=abs(y-a[l].id);
					y=a[l].id;
					if(a[l].x<=b) {
						b+=a[l].x;
						a[l].x=0;
					} else {
						ok=1;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
