#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+5;
int C,T;
int n,Q;
int a[maxn],p[maxn],dis[maxn];
int pre[maxn],suf[maxn];
struct RMQ1{
	int mx[20][maxn],lg[maxn];
	inline int maxx(int u,int v){
		if(a[u]-pre[u-1]>a[v]-pre[v-1]) return u;
		else return v;
	}
	inline void build(){
		for(int i=2;i<=n+2;i++) lg[i]=lg[i>>1]+1;
		for(int i=0;i<=n+1;i++) mx[0][i]=i;
		for(int i=1;i<=19;i++){
			for(int j=0;j+(1<<i)-1<=n+1;j++){
				mx[i][j]=maxx(mx[i-1][j],mx[i-1][j+(1<<(i-1))]);
			}
		}
		return ;
	}
	inline int query(int l,int r){
		int k=lg[r-l+1];
		return maxx(mx[k][l],mx[k][r-(1<<k)+1]);
	}
}st1;
struct RMQ2{
	int mx[20][maxn],lg[maxn];
	inline int maxx(int u,int v){
		if(a[u]-suf[u+1]>a[v]-suf[v+1]) return u;
		else return v;
	}
	inline void build(){
		for(int i=2;i<=n+2;i++) lg[i]=lg[i>>1]+1;
		for(int i=0;i<=n+1;i++) mx[0][i]=i;
		for(int i=1;i<=19;i++){
			for(int j=0;j+(1<<i)-1<=n+1;j++){
				mx[i][j]=maxx(mx[i-1][j],mx[i-1][j+(1<<(i-1))]);
			}
		}
		return ;
	}
	inline int query(int l,int r){
		int k=lg[r-l+1];
		return maxx(mx[k][l],mx[k][r-(1<<k)+1]);
	}
}st2;
inline void solve(){
	int atk,y,ti; cin>>atk>>y>>ti;
	int id=lower_bound(p+1,p+2+n,y)-p;
	int flag=1,l=id-1,r=id;
//	cout<<"id: "<<id<<'\n';
	if(y+ti<p[id]){
		cout<<atk<<' ';
		return ;
	}
	int le=r,ri=n+1,mid,ans=r;
	ti-=p[r]-y;
	while(le<=ri){
		mid=(le+ri)>>1;
		int u=st1.query(r,mid);
		int now=pre[u-1]-pre[r-1];
		if(p[r]+ti<p[mid]) ans=mid,ri=mid-1;
		else if(atk+now<a[u]) ans=mid,ri=mid-1;
		else le=mid+1;
	}
//	cout<<"answer: "<<ans<<'\n';
	atk+=pre[ans-1]-pre[r-1];
	ti-=p[ans]-p[r];
	r=ans;
	if(ans==n+1) {
		cout<<atk<<' ';
		return ;
	}
	while(true){
		if(!flag){
			if(ti<p[r]-p[l]) {
				cout<<atk<<' ';
				return ;
			}
			ti-=p[r]-p[l];
			le=r,ri=n+1,ans=r;
			while(le<=ri){
				mid=(le+ri)>>1;
				int u=st1.query(r,mid);
				int now=pre[u-1]-pre[r-1];
				if(p[r]+ti<p[mid]) ans=mid,ri=mid-1;
				else if(atk+now<a[u]) ans=mid,ri=mid-1;
				else le=mid+1;
			}
        	atk+=pre[ans-1]-pre[r-1];
			if(ans==n+1){
				cout<<atk<<' ';
				return ;
			}
			if(ans==r){
				cout<<atk<<' ';
				return ;
			}
			ti-=p[ans]-p[r];
        	r=ans;
		}else{
			if(ti<p[r]-p[l]) {
				cout<<atk<<' ';
				return ;
			}
			ti-=p[r]-p[l];
			le=0,ri=l,ans=l;
			while(le<=ri){
				mid=(le+ri)>>1;
				int u=st2.query(mid,l);
				int now=suf[u+1]-suf[l+1];
				if(p[mid]+ti<p[l]) ans=mid,le=mid+1;
				else if(atk+now<a[u]) ans=mid,le=mid+1;
				else ri=mid-1;
			}
			atk+=suf[ans+1]-suf[l+1];
			if(ans==0){
				cout<<atk<<' ';
				return ;
			}
			if(ans==l){
				cout<<atk<<' ';
				return ;
			}
			ti-=p[l]-p[ans];
			l=ans;
		}
		flag^=1;
	}
	return ;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
		suf[n+1]=0;
		for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i];
		for(int i=1;i<=n;i++) cin>>p[i],dis[i]=p[i]-p[i-1];
		p[n+1]=1e18,a[n+1]=1e18;
		p[0]=-1e18,a[0]=1e18;
		st1.build();
		st2.build();
		while(Q--) solve();
	}
	return 0;
}
//Ï£Íû¿ÉÒÔ°É 
//¹ş¹ş¹ş
