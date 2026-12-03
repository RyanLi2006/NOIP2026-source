#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pll;
const int N=5e5+5;
const ll inf=1e18;
int c,T,n,q,d,ql,qr,st[N][20],pw,op,lg[N];
ll ans,a[N],x[N],sum[N];
int readint(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return x*f;	
}
ll readll(){
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return x*f;	
}

inline ll querysum(int l,int r){
	if(l>r) return 0;
	return sum[r]-sum[l-1];
}
inline ll querymax(int l,int r){
	int k=lg[r-l+1];
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
int find1(int pos,ll num){
	if(a[pos]>num||pos==n) return pos;
	int l=pos,r=n,ans=pos;
	while(l<=r){
		int mid=l+r>>1;
		if(num+querysum(pos,ans)>=querymax(pos,mid)){
			l=mid+1;
			ans=mid;
		}else r=mid-1;
	} 
	ans=min(ans+1,n);
	return ans;
}
int find0(int pos,ll num){
	if(a[pos]>num||pos==1) return pos;
	int l=1,r=pos,ans=pos;
	while(l<=r){
		int mid=l+r>>1;
		if(num+querysum(ans,pos)>=querymax(mid,pos)){
			r=mid-1;
			ans=mid;
		}else l=mid+1;
	}
	ans=max(ans-1,1);
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=2;i<N;i++) lg[i]=lg[i>>1]+1;
	c=readint(),T=readint(); 
	while(T--){
		n=readint(),q=readint();
		for(int i=1;i<=n;i++){
			st[i][0]=a[i]=readint();
			sum[i]=sum[i-1]+a[i]; 
		}
		for(int j=1;(1<<j)<=n;j++){
			int len=(1<<j);
			for(int i=1;i+len-1<=n;i++){
				st[i][j]=max(st[i][j-1],st[i+len/2][j-1]);
			}
		}
		a[0]=a[n+1]=inf;
		sum[n+1]=sum[n]; 
		for(int i=1;i<=n;i++)
			x[i]=readint();
		x[0]=-inf,x[n+1]=inf;
		while(q--){
			ll y,r;
			ans=readint(),y=readint(),r=readll();
			qr=lower_bound(x+1,x+1+n,y)-x;
			ql=qr-1;
			op=1;
			int nxt,dis;
			while(r&&!(op==1&&qr==n+1)&&!(op==0&&ql==0)&&!(ans<a[ql]&&ans<a[qr])){
				if(op==1){
					while(r&&qr!=n+1){
						nxt=find1(qr,ans); 
						dis=x[nxt]-y;
						if(dis>r){
							nxt=upper_bound(x,x+n+2,y+r)-x-1;
							if(nxt>=qr) ans+=querysum(qr,nxt);
							r=0;
						}else{
							r-=dis;
							ans+=querysum(qr,nxt-1);
							qr=nxt;
							y=x[qr];
							if(ans>=a[nxt]){
								ans+=a[nxt];
								qr=nxt+1;
							}else break;
						}
					}
				}else{
					while(r&&ql){
						nxt=find0(ql,ans); 
						dis=y-x[nxt];
						if(dis>r){
							nxt=lower_bound(x,x+n+2,y-r)-x;
							if(nxt<=ql) ans+=querysum(nxt,ql);
							r=0;
						}else{
							r-=dis;
							ans+=querysum(nxt+1,ql);
							ql=nxt;
							y=x[ql];
							if(ans>=a[nxt]){
								ans+=a[nxt];
								ql=nxt-1;
							}else  break;
						}
					}
				}
				if((op==1&&qr==n+1)||(op==0&&ql==0)) break;
				op^=1;
			}
			printf("%lld ",ans);
		}
		cout<<'\n';
	}
	return 0;
}
