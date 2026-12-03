#include<bits/stdc++.h>
using namespace std;
using ll=long long;
//#define int long long

const int N=5e5+10;
const ll inf=1e13;
int c,t;
int n,q;
int a[N],st[N][20];
ll X[N];
ll sum[N];

int maxx(int l,int r){
	if(l>r) return 0;
	int len=__lg(r-l+1);
	return max(st[l][len],st[r-(1<<len)+1][len]);
}

int getid(int x){
	int l=1,r=n;
	while(l<=r){
		int mid=(l+r)>>1;
		if(X[mid]<=x) l=mid+1;
		else r=mid-1;
	}
	return r;
}

ll getR(ll &x,ll &pos,int R,ll &step){
	if(R>n) return R;
	int l=R,r=n;
	while(l<=r){
		int mid=(l+r)>>1;
		if(maxx(R,mid)<=x && step>=X[mid]-pos) l=mid+1;
		else r=mid-1;
	}
//	if(step>=X[r]-pos){
		step-=X[r]-pos;
		pos=X[r];
		x+=sum[r]-sum[R-1];
//	}
//	else step=0;
	return l;
}

ll getL(ll &x,ll &pos,int L,ll &step){
	if(L<1) return L;
	int l=1,r=L;
	while(l<=r){
		int mid=(l+r)>>1;
		if(maxx(mid,L)<=x && step>=pos-X[mid]) r=mid-1;
		else l=mid+1;
	}
//	if(step>=pos-X[l]){
		step-=pos-X[l];
		pos=X[l];
		x+=sum[L]-sum[l-1];
//	}
//	else step=0;
	return r;
}

void clear(){
	for(int i=1;i<=n+1;i++){
		a[i]=sum[i]=0;
		for(int j=0;j<20;j++)
			st[i][j]=0;
		X[i]=0;
	}n=q=0;
}

void solve(){
	cin>>n>>q;
	
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		st[i][0]=a[i];
	}
	for(int i=1;i<=n;i++)
		cin>>X[i];
	X[0]=-inf,X[n+1]=inf;
	
	for(int i=1;i<20;i++)
		for(int j=1;j+(1<<(i-1))<=n;j++)
			st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
	
	for(int i=1;i<=q;i++){
		ll b,y,r;
		cin>>b>>y>>r;
		ll now=y;
		int L=getid(y);
		int R=L+1;
		
		while(r>=1){
//			cout<<r<<' '<<L<<' '<<R<<'\n';
			int ok=0;
			while(1){
				ll nR=getR(b,now,R,r);
				if(nR==R) break;
				R=nR,ok=1;
			}
			r-=2*(X[R]-now);
			if(R==n+1) break;
//			cout<<r<<' '<<L<<' '<<R<<' ';
//			cout<<"???\n";
			while(1){
				ll nL=getL(b,now,L,r);
				if(nL==L) break;
				L=nL;ok=1;
			}
			r-=2*(now-X[L]);
//			cout<<r<<' '<<L<<' '<<R<<' ';
//			cout<<"???\n";
			if(L==0) break;
			if(ok==0) break;
		}
		cout<<b;
		if(i<q) cout<<' ';
//		cout<<"\n-------------\n";
	}
	cout<<'\n';
	
	clear();
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t;
	while(t--)
		solve();
	return 0;
}