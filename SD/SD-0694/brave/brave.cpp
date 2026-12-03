#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5e5+10,M=20;
struct Node {
	int pos,x;
} a[N];
int n,q,s[N],lg[N],b[N];
struct DS {
	int st[M][N];
	inline void set(int x,int val) {
		st[0][x]=val;
	}
	inline void build(int n) {
		for(int i=1;i<=lg[n];i++) {
			for(int j=1;j+(1<<i)-1<=n;j++) {
				st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
			}
		}
	}
	inline int ask(int l,int r) {
		int k=lg[r-l+1];
		return max(st[k][l],st[k][r-(1<<k)+1]);
	}
} f,g;
//f是从左往右 g是从右往左 
inline void solve() {
	cin>>n>>q;
	for(int i=1;i<=n;i++) {
		cin>>a[i].x;
		s[i]=s[i-1]+a[i].x;
	}
	for(int i=1;i<=n;i++) {
		cin>>a[i].pos;
		b[i]=a[i].pos;
	}
	for(int i=1;i<=n;i++) {
		f.set(i,a[i].x-s[i-1]);
		g.set(i,a[i].x-(s[n]-s[i]));
	}
	f.build(n),g.build(n); 
	//每次想找第一个被挡住的 
	for(int _=1;_<=q;_++) {
		int p,sum,t;
		cin>>sum>>p>>t;
		bool flg=1,lst=0;
		int L=lower_bound(b+1,b+1+n,p)-b,R=L-1;
		while(t>0) {
			if(flg) {
				if(L==n+1) break;
				int l=L,r=n,res=-1;
				while(l<=r) {
					int mid=(l+r)/2;
					int d=a[mid].pos-p,nd=f.ask(L,mid)+s[L-1];
					if(d>t||nd>sum) res=mid,r=mid-1;
					else l=mid+1;
				}
				if(res==L) {
					if(lst) break;
					else {
						t-=a[L].pos-p;
						p=a[L].pos;
						lst=1;
						flg^=1;
						continue;
					}
				}
				lst=0;
				if(res==-1) {
					sum+=s[n]-s[L-1];
					break;
				}
				t-=a[res].pos-p;
				p=a[res].pos;
				sum+=s[res-1]-s[L-1];
				flg^=1;
				L=res;
			}
			else {
				if(R==0) break;
				int l=1,r=R,res=-1;
				while(l<=r) {
					int mid=(l+r)/2;
					int d=p-a[mid].pos,nd=g.ask(mid,R)+(s[n]-s[R]);
					if(d>t||nd>sum) res=mid,l=mid+1;
					else r=mid-1;
				}
				if(res==R) {
					if(lst) break;
					else {
						t-=p-a[R].pos;
						p=a[R].pos;
						lst=1;
						flg^=1;
						continue;
					}
				}
				lst=0;
				if(res==-1) {
					sum+=s[R];
					break;
				}
				t-=p-a[res].pos;
				p=a[res].pos;
				sum+=s[R]-s[res];
				flg^=1;
				R=res;
			}
		}
		cout<<sum<<" \n"[_==q];
	}
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	lg[0]=-1;
	for(int i=1;i<=500000;i++) {
		if(i&(i-1)) lg[i]=lg[i-1];
		else lg[i]=lg[i-1]+1;
	}
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
//big#Surprise@26

