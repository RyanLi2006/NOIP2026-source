#include<bits/stdc++.h>
#define int long long

const int N=5e5+10;

using namespace std;

int c;

int T;

int n,q;

int a[N],p[N];

inline int read(){
	int ret=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9')ret=ret*10+(ch&15),ch=getchar();
	return ret*f;
}

//namespace SegTree{
//	int t[N<<2];
//	int tag[N<<2];
//	void push_up(int now){
//		t[now]=t[now<<1]+t[(now<<1)|1];
//	}
//	int mktag(int now,int l,int r,int k){
//
//	}
//	void Build(int now,int l,int r){
//		if(l==r){
//			t[now]=a[l];
//			return;
//		}
//		int ls=now<<1,rs=(now<<1)|1,mid=(l+r)>>1;
//		Build(ls,l,mid),Build(rs,mid+1,r);
//		push_up(now);
//	}
//}
//
//int tot;
//
//struct node{
//	int l,r,k;
//};

bool vis[N];

int cnt[N];

int qry(int x,int pos,int dis){
	int id=0;
	p[0]=-1e18;
	for(int i=1;i<=n;i++){
		vis[i]=cnt[i]=0;
		if(pos>p[i-1]&&pos<p[i])id=i;
	}
	if(!id)return x;
	int st=pos;
	bool op=1;
	int l=n+1,r=0;
	while(1){
//		cerr<<id<<' ';
//		if(vis[id]){
//			if(op==1&&id==n)return x;
//			if(op==0&&id==1)return x;
//			if(op)id++;
//			else id--;
//			continue;
//		}
		int d=abs(p[id]-pos);
		if(dis<d)return x;
		dis-=d;
		pos=p[id];
		if(x>=a[id]){
			x+=a[id];
			vis[id]=1;
			l=min(l,id),r=max(r,id);
			if(op==1&&id==n)return x;
			if(op==0&&id==1)return x;
			if(op)id++;
			else id--;
		}else{
			if(id==1&&op==1)return x;
			if(id==n&&op==0)return x;
			if(cnt[id]>=1)return x;
			cnt[id]++;
			if(op){
				if(l!=n+1)id=l-1;
				else id--;
				if(id==0)return x;
			}else{
				if(r!=0)id=r+1;
				else id++;
				if(id==n+1)return x;
			}
			op=1-op;
		}
	}
	return -1;
}

int dp[N],sum[N];

void _solve_C(){
	dp[1]=sum[1]=a[1];
	for(int i=2;i<=n;i++){
		if(a[i]<=sum[i-1]+dp[i-1])dp[i]=dp[i-1];
		else dp[i]=a[i]-sum[i-1];
		sum[i]=sum[i-1]+a[i];
	}
	dp[n+1]=p[n+1]=2e18;
	while(q--){
		int b=read(),y=read(),r=read();
		int pos1=upper_bound(dp+1,dp+n+2,b)-dp-1;
		int pos2=upper_bound(p+1,p+n+2,y+r)-p-1;
//		if(y==-900000001)cerr<<y+r<<' '<<p[1]<<' '<<pos2<<'\n';
		int pos3=min(pos1,pos2);
		printf("%lld",b+sum[pos3]);
		if(q)printf(" ");
	}
	printf("\n");
}

void _solve(){
	n=read(),q=read();
	for(int i=1;i<=n;i++)a[i]=read();
	for(int i=1;i<=n;i++)p[i]=read();
	if(c>=15&&c<=17){
		_solve_C();
		return;
	}
	while(q--){
		int b=read(),y=read(),r=read();
		printf("%lld",qry(b,y,r));
		if(q)printf(" ");
	}
	printf("\n");
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--)_solve();
	return 0;
}