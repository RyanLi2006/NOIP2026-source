#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18;
const int N=5e5+5; 
int n,q,a[N],x[N],pre[N],suf[N];
int A[N];
struct seg{
	int mx[N*4];
	void build(int l,int r,int k){
		if(l==r){
			mx[k]=A[l];
			return;
		}
		int mid=(l+r)>>1;
		build(l,mid,k*2);
		build(mid+1,r,k*2+1);
		mx[k]=max(mx[k*2],mx[k*2+1]);
	}
	int quer(int l,int r,int k,int x,int c){//最左边的在 c 右侧的大于 c 的位置
//		cerr<<l<<" "<<r<<" "<<k<<" "<<c<<'\n';
		if(x<=l){
			if(mx[k]<=c) return -1;
			if(l==r) return l;
			int mid=(l+r)>>1;
			if(mx[k*2]>c) return quer(l,mid,k*2,x,c);
			else return quer(mid+1,r,k*2+1,x,c);
		}
		int mid=(l+r)>>1,res=-1;
		if(x<=mid) res=quer(l,mid,k*2,x,c);
		if(res==-1) return quer(mid+1,r,k*2+1,x,c);
		return res;
	}
	int quel(int l,int r,int k,int x,int c){//最右边的在 c 左侧的大于 c 的位置
//		cerr<<l<<" "<<r<<" "<<k<<" "<<x<<" "<<c<<" "<<mx[k]<<"--\n";
		if(r<=x){
			if(mx[k]<=c) return -1;
			if(l==r) return l;
			int mid=(l+r)>>1;
			if(mx[k*2+1]>c) return quel(mid+1,r,k*2+1,x,c);
			else return quel(l,mid,k*2,x,c);
		}
		int mid=(l+r)>>1,res=-1;
		if(x>mid) res=quel(mid+1,r,k*2+1,x,c);
		if(res==-1) return quel(l,mid,k*2,x,c);
		return res;
	}
}L,R;
void init(){
	x[0]=-inf,x[n+1]=inf;
	pre[0]=0; suf[n+1]=0;
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
	for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i];
	for(int i=1;i<=n;i++) A[i]=a[i]-pre[i-1]; 
	L.build(1,n,1);
	for(int i=1;i<=n;i++) A[i]=a[i]-suf[i+1];
//	for(int i=1;i<=n;i++) cerr<<A[i]<<' ';
//	cerr<<'\n';
	R.build(1,n,1);
}
int getpos(int b){
	if(b<x[1]) return 0;
	int l=1,r=n,res=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(b>=x[mid]) res=mid,l=mid+1;
		else r=mid-1;
	} return res;
}
int ct=0;
void calc(){
	int b,y,t;
	cin>>b>>y>>t;
//	if(ct==222){
//		cerr<<b<<" "<<y<<" "<<t<<'\n';
//	}
	int p=getpos(y);
//	cout<<p<<'\n';
	int l=p,r=p+1,fl=2,cx=1;
	while(fl&&t){
		if(p==n&&cx==1) break;
		if(p==0&&cx==0) break;
//		cerr<<l<<" "<<r<<" "<<fl<<" "<<cx<<" "<<b<<" "<<y<<" "<<t<<'\n';
		if(cx==1){
			int ed=L.quer(1,n,1,r,b-pre[r-1]);
			if(ed==-1) ed=n+1;
//			cerr<<rr<<" "<<ed<<" "<<b<<" "<<pre[rr]<<" "<<pre[r-1]<<" "<<r<<'\n';
			if(y+t<x[ed]){
				int rr=getpos(y+t);
				b+=max(0ll,pre[rr]-pre[r-1]);
				break;
			}else{
				if(ed==r) fl--;
				b+=pre[ed-1]-pre[r-1];
				t-=(x[ed]-y);
				r=ed;
				y=x[ed];
				cx=0;
			}
		}else{
			int ed=R.quel(1,n,1,l,b-suf[l+1]);
//			cerr<<ll<<" "<<ed<<'\n';
			if(ed==-1) ed=0;
			if(y-t>x[ed]){
				int ll=getpos(y-t);
				if(y-t!=x[ll]) ll++;
				b+=max(0ll,pre[l]-pre[ll-1]);
				break;
			}else{
				if(ed==l) fl--;
				b+=pre[l]-pre[ed];
				t-=(y-x[ed]);
				l=ed;
				y=x[ed];
				cx=1;
			}
		}
	}
	cout<<b<<" ";
}
void sol(){
	ct++;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
//	if(ct==222){
//		cerr<<n<<" "<<q<<'\n';
//		for(int i=1;i<=n;i++) cerr<<a[i]<<" ";
//		cerr<<'\n';
//		for(int i=1;i<=n;i++) cerr<<x[i]<<" ";
//		cerr<<'\n';
//	}
	init();
	while(q--){
		calc();
	} 
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--) sol();
	return 0;
}
