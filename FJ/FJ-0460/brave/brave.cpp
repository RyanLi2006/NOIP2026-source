#include <bits/stdc++.h>
using namespace std;

const int N=5e5+10,INF=1e9;

inline int rd(){
	char ch=getchar();int r=0,f=1;
	while(ch<'0' || '9'<ch) f=(ch=='-'?-f:f),ch=getchar();
	while('0'<=ch && ch<='9') r=ch-'0'+(r<<1)+(r<<3),ch=getchar();
	return r*f;
}

inline long long lrd(){
	char ch=getchar();long long r=0;
	while(ch<'0' || '9'<ch) ch=getchar();
	while('0'<=ch && ch<='9') r=ch-'0'+(r<<1)+(r<<3),ch=getchar();
	return r;
}

int c,T,n,q,a[N],x[N],f[N][20];
long long s[N];

inline int RMQ(int l,int r){
	int len=31-__builtin_clz(r-l+1);
	return max(f[r][len],f[l+(1<<len)-1][len]);
}

inline int solve(int tp,int p,long long b,long long t,int st){
	if(tp==1){
		int l=st,r=n+1;
		while(l<r){
			int mid=l+r>>1;
			if(x[mid]-p>t || RMQ(st,mid)>b) r=mid;
			else l=mid+1;
		}
		return l;
	}else{
		int l=0,r=st;
		while(l<r){
			int mid=l+r+1>>1;
			if(p-x[mid]>t || RMQ(mid,st)>b) l=mid;
			else r=mid-1;
		}
		return l;
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=rd(),T=rd();
//	int cnt=0; 
	while(T--){
		n=rd(),q=rd();
		for(int i=1;i<=n;i++)
			a[i]=rd();
		for(int i=1;i<=n;i++)
			x[i]=rd();
		for(int i=1;i<=n;i++)
			s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++){
			f[i][0]=a[i];
			for(int j=1;(1<<j)<=i;j++)
				f[i][j]=max(f[i][j-1],f[i-(1<<j-1)][j-1]);
		}
		vector<long long> ans;
		while(q--){
			int y;
			long long r,b;
			b=rd(),y=rd(),r=lrd();
			
//			if(cnt==739){
//				for(int i=1;i<=n;i++)
//					printf("%d ",a[i]);
//				puts("");
//				for(int i=1;i<=n;i++)
//					printf("%d ",x[i]);
//				puts("");
//				printf("%lld %d %lld\n",b,y,r);
//			}
			
			int p=lower_bound(x+1,x+n+1,y)-x-1,d=1,ls=p,rs=p+1;
			while(r){
//				cnt++;
				if(d==1){
					if(rs==n+1) break;
					int u=solve(1,y,b,r,rs);
					if(u==n+1 || x[u]-y>r){
						b+=s[u-1]-s[rs-1];
						break;
					}else{
						r-=x[u]-y,y=x[u],b+=s[u-1]-s[rs-1],rs=u;
						if(b<a[u])
							d=0;
						else if(r==0) b+=a[u];
					}
				}else{
					if(ls==0) break;
					int u=solve(0,y,b,r,ls);
					if(u==0 || y-x[u]>r){
						b+=s[ls]-s[u];
						break;
					}else{
						r-=y-x[u],y=x[u],b+=s[ls]-s[u],ls=u;
						if(b<a[u])
							d=1;
						else if(r==0) b+=a[u];
					}
				}
				if((ls==0 || a[ls]>b) && (rs==n+1 || a[rs]>b)) break;
//				if(cnt==739) printf("%d %d %d %d\n",b,r,ls,rs);
			}
			ans.push_back(b);
//			if(cnt==739)
//				printf("%lld\n",b);
//			cnt++;
		}
		for(int i=0;i<ans.size();i++){
			printf("%lld",ans[i]);
			if(i+1!=ans.size())
				printf(" ");
		}
		printf("\n");
//		printf("%d\n",cnt);
	}
	return 0;
}
