#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+6,mod=998244353,INF=1e17;
#define rep(i,l,r)	for(int i=(l);i<=(r);i++)
#define atrep(i,l,r)	for(int i=(r);i>=(l);i--)
int a[N],x[N],sum[N],val[N],val2[N];
int n,q;
int g[22][N],f[22][N];
void init(){
	rep(i,0,n)	g[0][i]=val[i];
	rep(i,0,n)	f[0][i]=val2[i];
	rep(k,1,21){
		for(int i=0;i+(1<<k)-1<=n;i++){
			g[k][i]=max(g[k-1][i],g[k-1][i+(1<<(k-1))]);
			f[k][i]=max(f[k-1][i],f[k-1][i+(1<<(k-1))]);
		}
	}
}
int query(int x,int y){
	int k=__lg(y-x+1);
	return max(g[k][x],g[k][y-(1<<k)+1]);
}
int query2(int x,int y){
	int k=__lg(y-x+1);
	return max(f[k][x],f[k][y-(1<<k)+1]);
}
int solve(int b,int y,int t){
	if(y>x[n]){
		return b;
	}
	int to=1;
	int Lmin=INF,Rmax=-INF,cnt=0;
	while(t>0){
		if(to==1){
			if(y>x[n]){
				break;
			}
			int beg;
			if(Rmax==-INF){
				beg=upper_bound(x+1,x+n+1,y)-x;
			}else{
				beg=upper_bound(x+Rmax+1,x+n+1,y)-x;
			}
			if(Rmax==n)	break;
			int l=beg,r=n,pos=-1;
			while(l<=r){
				int mid=(l+r)>>1;
				if((x[mid]-y<=t)&&(b-sum[beg-1]>=query(beg-1,mid-1))){
					pos=mid;
					l=mid+1;
				}else{
					r=mid-1;
				}
			}
			if(pos>=n){
				b+=sum[n]-sum[beg-1];
				break;
				cnt=0;
			}else if(pos==-1){
				t-=(x[beg]-y);
				y=x[beg];
				to=-1;
				cnt++;
			}else{
				Rmax=max(Rmax,pos);
				Lmin=min(Lmin,beg);
				b+=sum[pos]-sum[beg-1];
				t-=(x[pos+1]-y);
				y=x[pos+1];
				to=-1;
				cnt=0;
			}
			if(cnt>=2)	break;
		}else{
			if(y<x[1]){
				break;
			}
			int beg;
			if(Lmin==INF){
				beg=lower_bound(x+1,x+n+1,y)-x-1;	
			}else{
				beg=lower_bound(x+1,x+Lmin,y)-x-1;
			}
			if(beg==0)	break;
			int l=1,r=beg,pos=-1;
			while(l<=r){
				int mid=(l+r)>>1;
				if(y-x[mid]<=t&&sum[beg]+b>=query2(mid,beg)){
					pos=mid;
					r=mid-1;
				}else{
					l=mid+1;
				}
			}
			if(pos==1){
				b+=sum[beg];
				break;
			}else if(pos==-1){
				t-=(y-x[beg]);
				y=x[beg];
				to=1;
				cnt++;
			}else{
				Lmin=min(Lmin,pos);
				Rmax=max(Rmax,beg);
				t-=(y-x[pos-1]);
				b+=(sum[beg]-sum[pos-1]);
				y=x[pos-1];
				to=1;
			}
			if(cnt>=2)	break;
		}
	}
	return b;
}
void solve(){
	cin>>n>>q;
	rep(i,1,n)	cin>>a[i];
	a[n+1]=-INF;
	rep(i,1,n)	sum[i]=sum[i-1]+a[i];
	rep(i,0,n)	val[i]=a[i+1]-sum[i];
	rep(i,0,n)	val2[i]=sum[i]+a[i];
	rep(i,1,n)	cin>>x[i];
	init();
	rep(i,1,q){
		int b,y,t;
		cin>>b>>y>>t;
		if(i==q)
			cout<<solve(b,y,t);
		else cout<<solve(b,y,t)<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	int c,T;
	cin>>c>>T;
	rep(i,1,T){
		solve();
	}
}