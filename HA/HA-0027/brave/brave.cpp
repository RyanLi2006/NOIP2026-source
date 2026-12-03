#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define inf (int)(2e9)

const int N=5e5+10;

int ce,T,n,q;

inline int read(){
	int t=0,f=1;
	register char c=getchar();
	while(c<'0'||c>'9') f=(c=='-')?(-1):(f),c=getchar();
	while(c>='0'&&c<='9') t=(t<<3)+(t<<1)+(c^48),c=getchar();
	return t*f;
}

inline ll readl(){
	ll t=0,f=1;
	register char c=getchar();
	while(c<'0'||c>'9') f=(c=='-')?(-1):(f),c=getchar();
	while(c>='0'&&c<='9') t=(t<<3)+(t<<1)+(c^48),c=getchar();
	return t*f;
}

int L,R;
int a[N],p[N],st[20][N],lg[N];

ll sum[N];

int calcm(int l,int r){
	int x=lg[r-l+1];
	return max(st[x][l],st[x][r-(1<<x)+1]);
}

void calcr(int &pren,ll &atk,ll &tim,int &x){
	while(x<=n){
		if(tim<p[x]-pren) return pren+=tim,tim=0,void();
		if(atk<a[x]) return tim-=p[x]-pren,pren=p[x],void();
		int l=x,r=n,mid;
		while(l<r){
			mid=(l+r+1>>1);
			if(p[mid]-pren>tim||calcm(x,mid)>atk) r=mid-1;
			else l=mid;
		}
		tim-=p[l]-pren,pren=p[l],atk+=sum[l]-sum[x-1],x=l+1;
	}
	return tim=0,void();
}

void calcl(int &pren,ll &atk,ll &tim,int &x){
	while(x){
		if(tim<pren-p[x]) return pren-=tim,tim=0,void();
		if(atk<a[x]) return tim-=pren-p[x],pren=p[x],void();
		int l=1,r=x,mid;
		while(l<r){
			mid=(l+r>>1);
			if(pren-p[mid]>tim||calcm(mid,x)>atk) l=mid+1;
			else r=mid;
		}
		tim-=pren-p[l],pren=p[l],atk+=sum[x]-sum[l-1],x=l-1;
	}
	return tim=0,void();
}

void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) p[i]=read();
	
	for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int i=1;i<=n;i++) st[0][i]=a[i];
	for(int i=1;i<=lg[n];i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
			st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
			
	p[n+1]=inf;
	while(q--){
		ll atk=read();
		int pren=read();
		ll tim=readl();
		R=upper_bound(p+1,p+2+n,pren)-p,L=R-1;
		if(R==n+1) cout<<atk<<" \n"[q==0];
		else{
			bool op=true;
			while(tim){
				if(L&&R<=n&&a[L]>atk&&a[R]>atk) break;
				if(op) calcr(pren,atk,tim,R);
				else calcl(pren,atk,tim,L);
				op^=1;
//				cout<<"tim:"<<tim<<"\n";
			}
			cout<<atk<<" \n"[q==0];
		}
	}
//	cout<<"\n";
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	double tim=clock(); 
	ce=read(),T=read();
	while(T--) solve();
//	cerr<<clock()-tim<<"\n";
	return 0;
}
//9:32 优势在我 
//需要卡常 
