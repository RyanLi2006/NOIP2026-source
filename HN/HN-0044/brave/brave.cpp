#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;
	char ch=getchar_unlocked();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar_unlocked();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+ch-'0';
		ch=getchar_unlocked();
	}
	return x*f;
}
int cid,t,n,q,a[500005],x[500005],sum[500005],st1[21][500005],st2[21][500005],dis[500005],lg[500005];
inline int query1(int l,int r){
	int len=lg[r-l+1];
	return max(st1[len][l],st1[len][r-(1<<len)+1]);
}
inline int query2(int l,int r){
	int len=lg[r-l+1];
	return max(st2[len][l],st2[len][r-(1<<len)+1]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cid=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			sum[i]=sum[i-1]+a[i];
			st1[0][i]=a[i]-sum[i-1],st2[0][i]=a[i]+sum[i];
		}
		for(int i=1;i<=n;i++){
			x[i]=read();
			dis[i]=dis[i-1]+x[i]-x[i-1];
		}
		dis[n+1]=dis[n];
		for(int i=2;i<=n;i++)
			lg[i]=lg[i>>1]+1;
		for(int i=1;i<=20;i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
				st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
			}
		}
		while(q--){
			int s,y,t;
			s=read(),y=read(),t=read();
			int p=upper_bound(x+1,x+n+1,y)-x-1;
			int l=p,r=p+1,tim=0,step=0;
			bool op=0;
			while(1){
				step++;
				if(!op){
					int lp=r-1,rp=n+1;
					while(lp+1<rp){
						int mid=(lp+rp)>>1;
						if(query1(r,mid)>s-sum[r-1]) rp=mid;
						else lp=mid;
					}
					if(rp==r&&step>2) break;
					int dist=dis[rp]-dis[l];
					if(step==1) dist=dis[rp]-dis[p+1]+x[p+1]-y;
					if(tim+dist>=t){
						int L=r-1,R=rp;
						while(L+1<R){
							int mid=(L+R)>>1;
							int dist=dis[mid]-dis[l];
							if(step==1) dist=dis[mid]-dis[p+1]+x[p+1]-y;
							if(tim+dist<=t) L=mid;
							else R=mid;
						}
						s+=sum[L]-sum[r-1];
						break;
					}
					s+=sum[rp-1]-sum[r-1];
					tim+=dist;
					r=rp;
					if(r>n) break;
				}else{
					int lp=0,rp=l+1;
					while(lp+1<rp){
						int mid=(lp+rp)>>1;
						if(query2(mid,l)>s+sum[l]) lp=mid;
						else rp=mid;
					}
					if(lp==l&&step>2) break;
					int dist=dis[r]-dis[lp];
					if(lp==0) dist=dis[r]-dis[lp+1];
					if(tim+dist>=t){
						int L=lp,R=l+1;
						while(L+1<R){
							int mid=(L+R)>>1;
							dist=dis[r]-dis[mid];
							if(tim+dist<=t) R=mid;
							else L=mid;
						} 
						s+=sum[l]-sum[R-1];
						break;
					}
					s+=sum[l]-sum[lp];
					tim+=dist;
					l=lp;
					if(l<1) break;
				}
				op^=1;
			}
			cout<<s<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
6 1
28 3 21 7 2 4 
585510095 585510114 585510127 585510146 585510147 585510164
18 585510124 87
*/
