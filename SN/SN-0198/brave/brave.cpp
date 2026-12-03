//SN-0198 王 —乐 西安高新区第三初级中学 
#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace zhu{bool ST;
int c,T,n,q,a[500500],x[500500],sum[500500],f[22][500500],g[22][500500],lg[500500];
int qf(int l,int r){
	int k=lg[r-l+1];
	return max(f[k][l],f[k][r-(1<<k)+1]);
}
int qg(int l,int r){
	int k=lg[r-l+1];
	return max(g[k][l],g[k][r-(1<<k)+1]);
}
int findL(int l,int r,int k){
	int tr=r;
	k+=sum[r];
	while(l<=r){
		int mid=(l+r)>>1;
		if(qg(mid,tr)>k) l=mid+1;
		else             r=mid-1;
	}
	return l-1;
}
int findR(int l,int r,int k){
	int tl=l;
	k-=sum[l-1];
	while(l<=r){
		int mid=(l+r)>>1;
		if(qf(tl,mid)>k) r=mid-1;
		else             l=mid+1;
	}
	return r+1;
}
int nxt(int k){
	int t=lower_bound(x,x+2+n,k)-x;
	return t;
}
int pre(int k){
	int t=upper_bound(x,x+2+n,k)-x;
	t--;
	return t;
}
bool ED;string main(){
	lg[0]=-1;
	for(int i=1;i<=500000;i++) lg[i]=lg[i>>1]+1;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		x[0]=-1e18;
		x[n+1]=1e18;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
			f[0][i]=a[i]-sum[i-1];
			g[0][i]=a[i]+sum[i];
		}
		for(int i=1;(1<<i)<=n;i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				f[i][j]=max(f[i-1][j],f[i-1][j+(1<<(i-1))]);
				g[i][j]=max(g[i-1][j],g[i-1][j+(1<<(i-1))]);
			}
		}
		while(q--){
			int b,y,tim,L,R,now=1,fl=0;
			cin>>b>>y>>tim;
			R=nxt(y);
			L=R-1;
			while(1){
				if(now==1){
					int P=pre(y+tim);
					int to=findR(R,P,b);
					if(to-1>=P){
						if(P>=R) b+=sum[P]-sum[R-1];
						break;
					}
					if(to==R){
						if(fl) break;
						tim-=x[to]-y;
						y=x[to];
						now^=1;
						fl=1;
						continue;
					}
					fl=0;
					b+=sum[to-1]-sum[R-1];
					tim-=x[to]-y;
					y=x[to];
					now^=1;
					R=to;
				}
				else{
					int N=nxt(y-tim);
					int to=findL(N,L,b);
					if(to+1<=N){
						if(L>=N) b+=sum[L]-sum[N-1];
						break;
					}
					if(to==L){
						if(fl) break;
						tim-=y-x[to];
						y=x[to];
						now^=1;
						fl=1;
						continue;
					}
					fl=0;
					b+=sum[L]-sum[to];
					tim-=y-x[to];
					y=x[to];
					now^=1;
					L=to;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return "";
}
}
signed main(){
//	system("fc brave10.ans brave.out /n /w");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(0);
	cerr<<zhu::main()<<"\n"<<(&zhu::ST-&zhu::ED)/1048576.0;
}
/*
*/
