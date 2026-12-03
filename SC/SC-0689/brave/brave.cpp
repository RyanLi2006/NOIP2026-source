#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,h,a[500005],b[500005];
bool v[10000005];
int erfen1(int l,int r,int x) {
	int mid,ans=1e18;
	while(l<=r) {
		mid=(l+r)>>1;
		if(b[mid]>x) {
			if(v[mid]==0)ans=min(ans,b[mid]);
			r=mid-1;
		} else {
			l=mid+1;
		}
	}
	return ans;
}
int erfen2(int l,int r,int x) {
	int mid,ans=-1e18;
	while(l<=r) {
		mid=(l+r)>>1;
		if(b[mid]<x) {
			if(v[mid]==0)ans=max(ans,b[mid]);
			l=mid+1;
		} else {
			r=mid-1;
		}
	}
	return ans;
}
signed main() {
	//<<" 1"<<" 2"<<" 3"<<" 4"
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int w,ww;
	cin>>ww>>w;
	while(w--) {
		map<int,int> ma;
		cin>>n>>m;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
			v[i]=0;
		}
		for(int i=1; i<=n; i++) {
			cin>>b[i];
			ma[b[i]]=i;
		}
		for(int i=1; i<=m; i++) {
			int x,y,z;
			for(int i=1; i<=n; i++) {
				v[i]=0;
			}
			cin>>x>>y>>z;
			int f=1;
			if(ma[y]) {
				if(a[ma[y]]<=x) {
					x+=a[ma[y]];
					v[ma[y]]=1;
				} else {
					f=-f;
				}
			}
			int yy,ff=0;
			while(z) {
				if(ff==2)break;
				if(f>0) {
					yy=erfen1(1,n,y);
				} else {
					yy=erfen2(1,n,y);
				}
				if(abs(yy)==1e18)break;
				int yz=abs(y-yy);
				yy=ma[yy];
				//	cout<<z<<'*';
				if(yz<=z) {
					if(a[yy]<=x) {
						x+=a[yy];
						//cout<<z<<'*';
						v[yy]=1;
					} else {
						f=-f;
						ff++;
					}
					z-=yz;
					y=b[yy];
				} else {
					break;
				}
			}
			cout<<x<<" ";
		}
		cout<<"\n";
	}
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

1 1
6 6
1 2 1 1 1 1
-6 -4 -2 0 2 4
1000000000 -5 1
1000000000 -5 1
1000000000 -5 2
999999999 -5 1000
1000000000 -5 1000
1000000000 -5 1000

1000000002 1000000002 1000000002 1000000005 1000000006 1000000006
*/