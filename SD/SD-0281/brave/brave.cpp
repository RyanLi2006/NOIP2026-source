#include <bits/stdc++.h>
#define endl "\n"
#define getchar() getchar_unlocked()
#define int long long
void IO() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
}
inline int read() {
	int x=0,f=1; char ch=getchar();
	while(ch<'0'||ch>'9') { if(ch=='-') f=-1; ch=getchar(); }
	while(ch>='0'&&ch<='9') { x=(x<<3)+(x<<1)+(ch^48); ch=getchar(); }
	return x*f;
}
using namespace std;
const int maxn=5e5+10;
const int inf=1LL<<20;
int a[maxn],x[maxn],l[maxn],r[maxn];
void solve() {
	int n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) x[i]=read();
	x[0]=-inf,x[n+1]=inf;
	while(q--) {
		int f=read(),p=read(),t=read();
		if(p>x[n]) {
			cout<<f<<' ';
			continue;
		}
		int pos=upper_bound(x+1,x+n+1,p)-x;
		if(p!=x[pos-1]) {
			t-=x[pos]-p;
			p=pos;
		}
		else p=pos-1;
		for(int i=1;i<=n;i++)
			l[i]=i-1,r[i]=i+1;
		int vec=1,flag=0;
		while(t>0) {
			if(vec==1) {
				if(p==n+1) break;
				if(f<a[p]) {
					if(flag==1) break;
					flag=1;
					vec=-1;
					int cost=x[p]-x[l[p]];
					if(t<cost) break;
					p=l[p];
					t-=cost;
				}
				else {
					flag=0;
					f+=a[p];
					int cost=x[r[p]]-x[p];
					if(t<cost) break;
					r[l[p]]=r[p];
					l[r[p]]=l[p];
					p=r[p];
					t-=cost;
				}
			}
			if(vec==-1) {
				if(p==0) break;
				if(f<a[p]) {
					if(flag==1) break;
					flag=1;
					vec=1;
					int cost=x[r[p]]-x[p];
					if(t<cost) break;
					p=r[p];
					t-=cost;
				}
				else {
					flag=0;
					f+=a[p];
					int cost=x[p]-x[l[p]];
					if(t<cost) break;
					r[l[p]]=r[p];
					l[r[p]]=l[p];
					p=l[p];
					t-=cost;
				}
			}
		}
		if(t==0&&p>=1&&p<=n&&f>=a[p]) f+=a[p];
		cout<<f<<' ';
	}
	cout<<endl;
}
signed main() {
	IO();
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c=read(),T=read();
	while(T--) solve();
	return 0;
}
