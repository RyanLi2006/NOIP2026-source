#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=500010;
int c,t,n,q,a[N],x[N],sum[N],st[N][20],ans[N],L,R,A,T,tw;

struct Ques{
	int b,y,r,id;
}Q[N];

inline bool cmp(Ques p,Ques q){
	return p.y<q.y;
}

inline void read(int&x){
	x=0;
	bool f=0;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-')f^=1;
		c=getchar();
	}
	while(isdigit(c)){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	x=(f==0?x:-x);
}

inline int query(int l,int r){
	int len=floor(log2(r-l+1));
	return max(st[l][len],st[r-(1<<len)+1][len]);
}

inline void move(int id){
	if(tw==1){
		int l=id,r=n+1;
		while(l+1<r){
			int mid=(l+r)>>1;
			if(x[mid]-x[id]<=T)l=mid;
			else r=mid;
		}
		A+=max(0ll,sum[l]-sum[R-1]);
	}
	else{
		int l=0,r=id;
		while(l+1<r){
			int mid=(l+r)>>1;
			if(x[id]-x[mid]<=T)r=mid;
			else l=mid;
		}
		A+=max(0ll,sum[L]-sum[r-1]);
	}
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
//	cin.tie(0);
	read(c),read(t);
	while(t--){
		read(n),read(q);
		for(int i=1;i<=n;++i){
			read(a[i]);
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;++i)
			st[i][0]=a[i];
		for(int j=1;j<20;++j)
			for(int i=1;i<=n;++i)
				if(i+(1<<j-1)<=n)st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
				else st[i][j]=st[i][j-1];
		for(int i=1;i<=n;++i)
			read(x[i]);
		for(int i=1;i<=q;++i){
			read(Q[i].b),read(Q[i].y),read(Q[i].r);
			Q[i].id=i;
		}
		sort(Q+1,Q+1+q,cmp);
		for(int i=1;i<=q;++i){
			if(Q[i].y>x[n]){
				ans[Q[i].id]=Q[i].b;
				continue;
			}
			int l=0,r=n+1;
			while(l+1<r){
				int mid=(l+r)>>1;
				if(x[mid]>Q[i].y)r=mid;
				else l=mid;
			}
			if(Q[i].r<x[r]-Q[i].y){
				ans[Q[i].id]=Q[i].b;
				continue;
			}
			L=r-1,R=r,T=Q[i].r-(x[r]-Q[i].y);
			if(Q[i].b>=a[r]){
				A=Q[i].b+a[r];
				tw=1,R=r+1;
			}
			else{
				A=Q[i].b;
				tw=-1;
			}
			int id=r;
			while(L!=0&&A>=a[L]||R!=n+1&&A>=a[R]){
				if(tw==1){
					if(R==n+1)break;
					l=R-1,r=n+1;
					while(l+1<r){
						int mid=(l+r)>>1;
						if(query(R,mid)>A)r=mid;
						else l=mid;
					}
				//	cout<<query(R,r-1)<<endl;
				//	cout<<"*"<<r<<endl;
					if(r==n+1||x[r]-x[id]>T){
						move(id);
						break;
					}
					T-=x[r]-x[id];
					A+=sum[r-1]-sum[R-1];
					id=r;
					if(A>=a[r]){
						R=r+1;
						A+=a[r];
						tw=1;
					}
					else{
						R=r;
						tw=-1;
					}
				}
				else{
					if(L==0)break;
					l=0,r=L+1;
					while(l+1<r){
						int mid=(l+r)>>1;
						if(query(mid,L)>A)l=mid;
						else r=mid;
					}
					if(l==0||x[id]-x[l]>T){
						move(id);
						break;
					}
					T-=x[id]-x[l];
					id=l;
					A+=sum[L]-sum[l];
					if(A>=a[l]){
						L=l-1;
						A+=a[l];
						tw=-1;
					}
					else{
						L=l;
						tw=1;
					}
				}
			}
			ans[Q[i].id]=A;
		}
		for(int i=1;i<=q;++i)
			cout<<ans[i]<<' ';
		cout<<"\n";
	}
	cout<<endl;
	return 0;
}