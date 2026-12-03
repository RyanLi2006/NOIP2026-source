#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int pos[N],sum[3][N],d[3][N],n,mx[3][N]; 
struct node {
	int x,val;
} mp[N];
int id=0;
int B=0;
int solve(int b,int lmx,int rmx,int r,int typ,bool fl=0) {
	if(typ==1) {
		if(rmx>n)return b;
		r-=pos[rmx]-pos[lmx];
		if(r<0)return b;
		int tmp1=upper_bound(pos+1,pos+n+1,pos[rmx]+r)-pos-1;
		if(tmp1==n+1)tmp1=n;
		int i=rmx;
		int tpb=b-sum[1][rmx-1];
		if(i%B==0) {
			if(tpb<d[1][i]) {
				if(!fl)return b;
				else return solve(b,lmx,rmx,r,2);
			}
		} else for(;i<=(rmx/B+1)*B&&i<=tmp1; i++) {
				if(tpb<d[1][i]) {
					if(i==rmx&&!fl)return b;
					return solve(b+sum[1][i-1]-sum[1][rmx-1],lmx,i,r-(pos[i]-pos[rmx]),2);
				}
			}
		int nw=i/B+1;
		for(; nw<=id&&nw*B<=tmp1; nw++) {
				if(mx[1][nw]>tpb) {
					for(int j=(nw-1)*B+1; j<=nw*B; j++) {
						if(tpb<d[1][j]) {
							if(j==rmx&&!fl)return b;
							return solve(b+sum[1][j-1]-sum[1][rmx-1],lmx,j,r-(pos[j]-pos[rmx]),2);
						}
					}
				}
			}
		for(int j=(nw-1)*B+1; j<=tmp1; j++) {
				if(tpb<d[1][j]) {
					if(j==rmx&&!fl)return b;
					return solve(b+sum[1][j-1]-sum[1][rmx-1],lmx,j,r-(pos[j]-pos[rmx]),2);
				}
		}
		return b+sum[1][tmp1]-sum[1][rmx-1];
	}
	else{
		r-=pos[rmx]-pos[lmx];
		if(r<0)return b;
		int tmp1=lower_bound(pos+1,pos+n+1,pos[lmx]-r)-pos;
		int i=lmx;
		int tpb=b-sum[2][lmx+1];
		for(;i>=(lmx/B)*B+1&&i>=tmp1;i--) {
				if(tpb<d[2][i]) {
					if(i==lmx)return b;
					return solve(b+sum[2][i+1]-sum[2][lmx+1],i,rmx,r-(pos[lmx]-pos[i]),1);
				}
			}
		int nw=i/B;
		for(; nw>=1&&(nw-1)*B+1>=tmp1;nw--) {
				if(mx[2][nw]>tpb) {
					for(int j=nw*B;j>=(nw-1)*B+1;j--) {
						if(tpb<d[2][j]) {
							if(j==lmx)return b;
							return solve(b+sum[2][j+1]-sum[2][lmx+1],j,rmx,r-(pos[lmx]-pos[j]),1);
						}
					}
				}
			}
		for(int j=nw*B;j>=tmp1;j--) {
				if(tpb<d[2][j]) {
					if(j==lmx)return b;
					return solve(b+sum[2][j+1]-sum[2][lmx+1],j,rmx,r-(pos[lmx]-pos[j]),1);
				}
		}
		return b+sum[2][tmp1]-sum[2][lmx+1];
	}
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t,q;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1; i<=n; i++)cin>>mp[i].val;
		for(int i=1; i<=n; i++)cin>>mp[i].x;
		B=sqrt(n);
		for(int i=1; i<=n; i++) {
			sum[1][i]=sum[1][i-1]+mp[i].val;
			pos[i]=mp[i].x;
			d[1][i]=mp[i].val-sum[1][i-1];
		}
		sum[2][n+1]=0;
		for(int i=n; i>=1; i--) {
			sum[2][i]=sum[2][i+1]+mp[i].val;
			d[2][i]=mp[i].val-sum[2][i+1];
		}
		id=0;
		int nw=1;
		while(nw<=n) {
			id++;
			mx[1][id]=-1e18;
			mx[2][id]=-1e18;
			for(int i=nw; i-nw<=B-1&&i<=n; i++)
			{
				mx[1][id]=max(mx[1][id],d[1][i]);
				mx[2][id]=max(mx[2][id],d[2][i]);
			}
			nw+=B;
		}
		int b,y,r;
		while(q--) {
			cin>>b>>y>>r;
			int tmp2=upper_bound(pos+1,pos+n+1,y)-pos;
			int rmx=tmp2,lmx=tmp2-1;
			cout<<solve(b,lmx,rmx,r+y-pos[lmx],1,1)<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
