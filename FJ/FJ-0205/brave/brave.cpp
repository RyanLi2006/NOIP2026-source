#include <bits/stdc++.h>
using namespace std;
#define int long long
namespace io{
	int read(){
		int res=0;
		bool f=1;
		char ch=getchar();
		for (;ch<'0'||ch>'9';ch=getchar()) f=(ch=='-'?0:1);
		for (;ch<='9'&&ch>='0';ch=getchar()) res=res*10+(ch-'0');
//		cerr<<"qwq";
		return f?res:-res;
	}
	void write(int x){
		if (x==0) return;
		if (x<0) putchar('-'),x=-x;
		write(x/10);
		putchar(x%10+'0');
	}
}
using namespace io;
void bf(){
//	int n,q;cin>>n>>q;
	int n=read(),q=read();
	vector<int> a(n+1);
	vector<int> p(n+1);
	vector<int> vis(n+1);
//	for (int i=1;i<=n;i++) cin>>a[i];
//	for (int i=1;i<=n;i++) cin>>p[i];
	for (int i=1;i<=n;i++) a[i]=read();
	for (int i=1;i<=n;i++) p[i]=read();
	while (q--){
//		int b,y,r;cin>>b>>y>>r;
		int b=read(),y=read(),r=read();
		for (int i=1;i<=n;i++) vis[i]=0;
		int L=1,R=n,res=1,mid=(L+R)>>1;
		while (L<=R){
			mid=(L+R)>>1;
			if (p[mid]>y) res=mid,R=mid-1;
			else L=mid+1;
		}
//		cerr<<r<<endl;
//		cerr<<p[mid]<<endl;
		int f=1,t=0;
		int cnt=0;
		for (int i=res;i<=n&&i>=1;i+=f){
			if (f>0&&p[n]<y) break;
			if (f<0&&p[1]>y) break;
			t+=abs(p[i]-y),y=p[i];
//			cerr<<t<<" ";
			if (t>r) break;
			if (b>=a[i]&&vis[i]<=0) b+=a[i],vis[i]=b,cnt++;
			else{
				if (b<a[i]){
					if (-vis[i]==b) break;
					f=-f,vis[i]=-b;
				} 
			} 
			if (cnt==n) break;
		}
		write(b);
		putchar(' ');
	}
	puts("");
}
vector<int> ST[500002];
int pw[500002];
int lg2[500002];
int query(int l,int r){
	if (l==r) return ST[l][0];
	int k=lg2[r-l+1];
	return max(ST[r][k],query(l,r-pw[k]+1));
}
void solve(){
//	int n,q;cin>>n>>q;
	int n=read(),q=read();
	vector<int> a(n+1);
	vector<int> p(n+1);
	vector<int> vis(n+1),sum(n+1);
	vector<int> ans(n+1);
	int mx=0;
//	for (int i=1;i<=n;i++) cin>>a[i];
//	for (int i=1;i<=n;i++) cin>>p[i];
	for (int i=1;i<=n;i++) a[i]=read(),mx=max(mx,a[i]),sum[i]=sum[i-1]+a[i];
	for (int i=1;i<=n;i++) p[i]=read();
	for (int i=0;i<=n;i++) ST[i].clear(),ST[i].resize(lg2[n]+6);
	ST[0][0]=-1e17;
	for (int i=1;i<n;i++){
		ST[i][0]=a[i+1]-a[i];
		for (int j=1;(1<<j)<i;j++) ST[i][j]=max(ST[i][j-1],ST[(i>>j)][j-1]);
	} 
	for (int i=1;i<n;i++) cerr<<query(i,n-1)<<endl;
	while (q--){
//		int b,y,r;cin>>b>>y>>r;
		int b=read(),y=read(),r=read();
		for (int i=1;i<=n;i++) vis[i]=0;
		int L=1,R=n,res=1,mid=(L+R)>>1;
		while (L<=R){
			mid=(L+R)>>1;
			if (p[mid]>y) res=mid,R=mid-1;
			else L=mid+1;
		}
//		cerr<<r<<endl;
//		cerr<<p[mid]<<endl;
		int st=res-1;
		int f=1,t=0;
		int cnt=0;
		L=res,R=n;
		mid=(L+R)>>1;
//		while (1){
//			while (L<=R){
//				mid=(L+R)>>1;
//				if (f==1){
//					
//				}
//				else{
//					
//				}
//			}
//		}
/*
10 1
5 0
1 2 4 7 11
1 2 3 4 5
*/
//		for (int i=res;i<=n&&i>=1;i+=f){
//			if (f>0&&p[n]<y) break;
//			if (f<0&&p[1]>y) break;
//			t+=abs(p[i]-y),y=p[i];
////			cerr<<t<<" ";
//			if (t>r) break;
//			if (b>=a[i]&&vis[i]<=0) b+=a[i],vis[i]=b,cnt++;
//			else{
//				if (b<a[i]){
//					if (-vis[i]==b) break;
//					f=-f,vis[i]=-b;
//				} 
//			} 
//			if (cnt==n) break;
//		}
//		write(b);
//		putchar(' ');
	}
	puts("");	
}
int N=5e5;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
//	pw[0]=1;
//	for (int i=1;i<=20;i++) pw[i]=pw[i-1]*2;
//	for (int i=2;i<=N;i++) lg2[i]=lg2[i/2]+1;
	int _=1,__;
	__=read(),_=read();
	while (_--) bf();
	return 0;
}

