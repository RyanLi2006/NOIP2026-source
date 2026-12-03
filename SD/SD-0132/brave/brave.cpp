#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
const int N=5e5+10;
int c,T,n,q,p5;
int a[N];
ll x[N];
ll sum[N],cl[N][20]; 
int lg[N];
void buildlg(){
	lg[1]=0;
	for(int i=2;i<=N;++i) lg[i]=lg[i/2]+1;
}
void build(){
	for(int i=1;i<=n;++i) cl[i][0]=1ll*a[i]-sum[i-1];
	for(int i=1;i<=lg[n];++i){
		for(int l=1;l+(1<<i)-1<=n;++l){
			cl[l][i]=max(cl[l][i-1],cl[l+(1<<(i-1))][i-1]);
		}
	}
}
ll query(int l,int r){
	int d=lg[r-l+1];
	return max(cl[l][d],cl[r-(1<<d)+1][d]);
}
void solve1(int b,int y,ll t){
	int pos=upper_bound(x+1,x+n+1,t+y)-x-1;
//	if(b==655366) cerr<<"Long Night "<<pos<<' '<<query(1,1)<<' '<<p5<<' '<<x[p5]-y<<' '<<t<<'\n',cerr <<"mx "<<query(1,160)<<'\n',cerr<<b+sum[160]<<'\n';
//	if(b==1000000000&&y==-900000001&&t==2) cerr<<t+y<<' '<<lower_bound(x+1,x+n+1,-900000001+2)-x<<'\n';
	if(pos==n+1) pos=n;
	int l=1,r=pos,ans=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(b>=query(1,mid)){
			ans=mid;
			l=mid+1;
		}else r=mid-1;
	}
	cout<<1ll*b+sum[ans]<<' ';
}
void solve(int b,int y,ll t){
	ll lst=y;
	int f=1;
	if(y>x[n]){
		cout<<b<<' ';
		return ;
	}
	int pos=upper_bound(x+1,x+n+1,y)-x-1;
	if(pos==n+1) pos=n;
	int nl=pos+1,nr=pos;
//	cerr<<"Long Night "<<nl<<' '<<nr<<'\n';
	ll now=b;
	if(a[nl]>b&&a[nr]>b){
		cout<<b<<' ';
		return ;
	}
	while(t){
		if(f){
			while(nr<n){
				int nx=nr+1;
				if(fabs(x[nx]-lst)>t){
					cout<<now<<' ';
					return ;
				}
				t-=fabs(x[nx]-lst);
				if(now<a[nx]){
					break;
				}else{
					now+=a[nx];
					nr++;
					lst=x[nx];
					if(nr==n){
						cout<<now<<' ';
						return ;
					}
				}
			}
			f^=1;
		}else{
			while(nl>1){
				int nx=nl-1;
				if(fabs(x[nl]-x[nx])>t){
					cout<<now<<' ';
					return ;
				}
				t-=fabs(x[nl]-lst);
				if(now<a[nx]){
					break;
				}else{
					now+=a[nx];
					nl--;
					lst=x[nx];
					if(nl==1){
						cout<<now<<' ';
						return ;
					}
				}
			}
			f^=1;
		}
	}
	cout<<now<<' ';
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	if(c>=15&&c<=17) buildlg();
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			if(a[i]==5&&a[i-1]==18)p5=i;
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;++i) cin>>x[i];
		if(c>=15&&c<=17) build();
		for(int _=1;_<=q;++_){
			int b,y;
			ll r;
			cin>>b>>y>>r;
			if(c>=15&&c<=17) solve1(b,y,r);
			else solve(b,y,r);
		}
		cout<<'\n';
	}
	return 0;
}
