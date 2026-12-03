#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,q,a[N],x[N],pre[N],s1[25][N],s2[25][N];
int query1(int l,int r) {
	int tmp=__lg(r-l+1);
	return max(s1[tmp][l],s1[tmp][r-(1<<tmp)+1]);
}
int query2(int l,int r) {
	int tmp=__lg(r-l+1);
	return max(s2[tmp][l],s2[tmp][r-(1<<tmp)+1]);
}
void work() {
	cin>>n>>q;
	for(int i=1; i<=n; i++) cin>>a[i];
	for(int i=1; i<=n; i++) cin>>x[i];
	for(int i=1; i<=n; i++) pre[i]=pre[i-1]+a[i];
	for(int i=1; i<=n; i++) s1[0][i]=a[i]-pre[i-1],s2[0][i]=a[i]-(pre[n]-pre[i]);
	for(int i=1; (1<<i)<=n; i++) for(int j=1; j+(1<<i)-1<=n; j++) {
		s1[i][j]=max(s1[i-1][j],s1[i-1][j+(1<<i-1)]);
		s2[i][j]=max(s2[i-1][j],s2[i-1][j+(1<<i-1)]);
	}
	while(q--) {
		int b,y,t;
		cin>>b>>y>>t;
		int r=upper_bound(x+1,x+n+1,y)-x,l=r-1,dir=1,cnt=0;
		while(cnt<=1) {
			if(dir) {
				int L=r,R=n,nxt=n+1;
				while(L<=R) {
					int mid=L+R>>1;
					if(query1(r,mid)>b-pre[l]) nxt=mid,R=mid-1;
					else L=mid+1;
				}
				if(nxt!=r) cnt=0;
				if(nxt<=n&&t>=x[nxt]-y) t-=x[nxt]-y,y=x[nxt],r=nxt;
				else {r=max(r,upper_bound(x+1,x+n+1,y+t)-x);break;}
				cnt++;
			} else {
				int L=1,R=l,nxt=0;
				while(L<=R) {
					int mid=L+R>>1;
					if(query2(mid,l)>b-(pre[n]-pre[r-1])) nxt=mid,L=mid+1;
					else R=mid-1;
				}
				if(nxt!=l) cnt=0;
				if(nxt>=1&&t>=y-x[nxt]) t-=y-x[nxt],y=x[nxt],l=nxt;
				else {l=min(l,lower_bound(x+1,x+n+1,y-t)-x-1);break;}
				cnt++;
			}
			dir^=1;
		}
		cout<<b+pre[r-1]-pre[l]<<" ";
	}cout<<"\n";
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	int cid,T;
	cin>>cid>>T;
	while(T--) work();
	return 0;
}
