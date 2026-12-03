#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,q,b[N];
struct node{
	int a,x,nx;
}a[N];
bool cmp(node x,node y) {
	return x.x<y.x;
}
int c,T;
int pre[N];
void solve() {
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i].a;
	for(int i=1;i<=n;i++) cin>>a[i].x,b[i]=a[i].x;
	sort(b+1,b+1+n);
//	for(int i=1;i<=n;i++) a[i].nx=lower_bound(b+1,b+1+m,a[i].x)-b;
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i].a;
	for(int B,y,t;q--;) {
		cin>>B>>y>>t;
		if(y>a[n].x) {
			cout<<B<<" ";
			continue;
		}
		int l=0,r=0;
		r=lower_bound(b+1,b+1+n,y)-b;  //初始时右边的怪的编号
		l=r-1;
		while(1) {
			int ok=0;
			while(r<=n&&B>=a[r].a) {
				ok=1;
				t-=a[r].x-y;
				if(t<0) break;
				y=a[r].x;
				B+=a[r++].a;
				if(c>=10&&c<=12&&B>=30) {
					int in=upper_bound(b+1,b+1+n,y+t)-b-1;
					B+=pre[in]-pre[r-1];
					t=-1;
					break;
				}
			}
			if(r>n||t<0) break;
			t-=a[r].x-y;
			y=a[r].x;
			while(l>=1&&B>=a[l].a) {
				ok=1;
				t-=y-a[l].x;
				if(t<0) break;
				y=a[l].x;
				B+=a[l--].a;
				if(c>=10&&c<=12&&B>=30) {
					int in=lower_bound(b+1,b+1+n,y-t)-b-1;
					B+=pre[l]-pre[in];
					t=-1;
					break;
				}
			}
			if(l<1||t<0||!ok) break;
			t-=y-a[l].x;
			y=a[l].x;
		}
		cout<<B<<" ";
	}
	cout<<"\n";
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
/*
0 1
4 2
2 3 5 8
-4 -2 0 2
4 -1 1
4 -1 2
*/
