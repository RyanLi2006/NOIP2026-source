#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=6e5+10;
int C,T,n,Q,st[N][23],ti[N],sum[N],w[N],ld[25];
struct qw{int a,w;}a[N+1];
inline bool cmp(qw x,qw y){return x.w<y.w;}
inline int query(int l,int r){
//	int le=lower_bound(ld,ld+21,r-l+1)-ld-1;
	int le=0;for(int i=0;i<=21;i++) if((r-l+1)>ld[i]+1){le=i;break;}
	return max(st[l][le],st[r-(1<<le)+1][le]);
}
inline void solve(){
	cin>>n>>Q;w[0]=0;a[0].a=0;a[n+1].a=0;
	for(int i=1;i<=n;i++) cin>>a[i].a;
	for(int i=1;i<=n;i++) cin>>a[i].w;
	sort(a+1,a+n+1,cmp);
	sum[0]=ti[0]=0;
	for(int i=1;i<=n;i++) for(int j=1;j<=21;j++) st[i][j]=0;
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i].a,st[i][0]=a[i].a,ti[i]=ti[i-1]+a[i].w-a[i-1].w,w[i]=a[i].w;
	for(int i=1;i<=21;i++) for(int j=1;j<=n&&(j+(1<<i)-1)<=n;j++) 
		st[j][i]=max(st[j][i-1],st[j+(1<<i)][i-1]);
	w[n+1]=w[n]+1;w[0]=w[1]-1;a[0].a=1e18;a[n+1].a=1e18;
	while(Q--){
		int b,y,r,ll,rr,op=1,cb,ok=1,num=0;cin>>b>>y>>r;cb=b;
		if(y>w[n]) {cout<<b<<' ';ok=0;/*cout<<"!"<<ll<<'\n';*/continue;}
		ll=rr=lower_bound(w+1,w+n+1,y)-w;
		if(w[ll]-y>r||(a[ll-1].a>b&&a[ll].a>b)||(a[ll].a>b&&(2*w[ll]-y-w[ll-1]>r))){cout<<b<<' ';ok=0;/*cout<<"!"<<ll<<'\n';*/continue;}
		if(a[ll].a<=b) r-=w[ll]-y,b+=a[ll].a;//cout<<b<<' '<<a[ll].a<<' '<<Q<<"&&\n";
		else ll--,rr--,r-=2*w[ll+1]-r-w[ll],b+=a[ll].a,op=0;
		while(r>0){
			int lall=ll,lar=rr;//cout<<"\n@"<<ll<<' '<<rr<<' '<<op<<' '<<b<<' '<<r<<'\n';
			if(a[ll-1].a>b&&a[rr+1].a>b){cout<<b<<' ';r=0;ok=0;continue;}
			if(op==0&&(ll<=1||w[ll]-w[ll-1]>r)){cout<<b<<' ';r=0;ok=0;continue;}
			if(op==1&&(rr>=n||w[rr+1]-w[rr]>r)){cout<<b<<' ';r=0;ok=0;continue;} 
			if(op==1){
				int tx=lower_bound(w+1,w+n+1,w[rr]+r)-w;
				if(w[rr]+r<w[tx]) tx--;
				if(w[rr]+r>=w[n]&&query(rr+1,n)<=b){cout<<sum[n]-sum[ll-1]+cb<<' ';r=0;ok=0;continue;}
				int la=rr,ra=tx;
				while(la<ra){
					int mid=(la+ra+1)/2;
					if(query(rr,mid)<=b) la=mid;
					else ra=mid-1;
				}
				b+=sum[la]-sum[rr];r-=w[la]-w[rr];rr=la;r-=w[rr]-w[ll];op=0;
				if(rr>=n) {cout<<b<<' ';r=0;ok=0;continue;} 
			}else{
				int tx=lower_bound(w+1,w+n+1,w[ll]-r)-w;
				if(w[ll]-r<=w[1]&&query(1,ll-1)<=b){cout<<sum[rr]+cb<<' ';r=0;ok=0;continue;}
				int la=tx,ra=ll;
				while(la<ra){
					int mid=(la+ra)/2;
					if(query(mid,ll)<=b) ra=mid;
					else la=mid+1;
				}
				b+=sum[ll-1]-sum[la-1];r-=w[ll]-w[la];ll=la;r-=w[rr]-w[ll];op=1;
				if(ll<=1) {cout<<b<<' ';r=0;ok=0;continue;} 
			}	
		}
		if(ok) cout<<b<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	ld[0]=1;for(int i=1;i<=21;i++) ld[i]=ld[i-1]*2;
	cin>>C>>T;while(T--) solve();
//	int ju[11]={0,2,4,6,8,10,12,14,16,18,20};
//    cin>>C;while(C--) cin>>T,cout<<lower_bound(ju+1,ju+11,T)-ju<<' ';
	return 0;
}
/*
0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
*/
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
*/

