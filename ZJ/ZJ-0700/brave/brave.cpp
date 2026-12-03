#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+5;
int n,c,t,a[maxn],q,x[maxn],lg[maxn];
long long sum[maxn],b[maxn],stp[maxn][20],sts[maxn][20],d[maxn];
long long read(){
	long long r=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9')r=(r<<1)+(r<<3)+(ch&15),ch=getchar();
	return r*f;
}
long long getmp(int l,int r){
	int d=lg[r-l+1];
	return max(stp[l][d],stp[r-(1<<d)+1][d]);
}
long long getms(int l,int r){
	int d=lg[r-l+1];
	return max(sts[l][d],sts[r-(1<<d)+1][d]);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	for(int i=2;i<=maxn-5;i++)lg[i]=lg[i/2]+1;
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++)a[i]=read(),sum[i]=sum[i-1]+a[i],stp[i][0]=-sum[i-1]+a[i];
		long long r=0;
		for(int i=n;i;i--)sts[i][0]=-r+a[i],r+=a[i];
		for(int i=1;i<=n;i++)x[i]=read();
		for(int j=1;(1<<j)<=n;j++)
		for(int i=1;i+(1<<j)-1<=n;i++)
		stp[i][j]=max(stp[i][j-1],stp[i+(1<<j-1)][j-1]),sts[i][j]=max(sts[i][j-1],sts[i+(1<<j-1)][j-1]);
		while(q--){
			long long ans=read();
			int pos=read();long long ti=read();
			if(pos>x[n]){printf("%lld",ans);(q?putchar(' '):putchar('\n'));continue;}
			int nl=upper_bound(x+1,x+1+n,pos)-x,nr=nl;bool fl=1,lst=0;
			if(a[nl]<=ans){
				int l=nl,r=n,po=nl;
				while(l<=r){
					int mid=l+r>>1;long long re=getmp(nl,mid)+sum[nl-1];
					if(re<=ans)po=mid,l=mid+1;else 
					r=mid-1;
				}
				if(x[po]-pos>ti){
					int w=upper_bound(x+1,x+1+n,pos+ti)-x-1;
					ans+=sum[w]-sum[nl-1];
					printf("%lld",ans);(q?putchar(' '):putchar('\n'));continue;
				}ti-=x[po]-pos;pos=x[po];
				ans+=sum[po]-sum[nl-1];
				nr=po;lst=1;pos=x[po];
				if(po>=n){printf("%lld",ans);(q?putchar(' '):putchar('\n'));continue;}
				ti-=x[po+1]-pos,pos=x[po+1];
			}else{
				ti-=x[nl]-pos;pos=x[nl];
				if(nl==1||ti<0){printf("%lld",ans);(q?putchar(' '):putchar('\n'));continue;}
				if(a[nl-1]>ans){printf("%lld",ans);(q?putchar(' '):putchar('\n'));continue;}
				int l=1,r=nl-1,po=nl-1;
				while(l<=r){
					int mid=l+r>>1;long long re=getms(mid,nl-1)+sum[n]-sum[nl-1];
					if(re<=ans)po=mid,r=mid-1;else
					l=mid+1;
				}
				if(pos-x[po]>ti){
					int w=lower_bound(x+1,x+1+n,pos-ti)-x;
					ans+=sum[nl-1]-sum[w-1];
					printf("%lld",ans);(q?putchar(' '):putchar('\n'));continue;
				}ti-=pos-x[po];pos=x[po];
				ans+=sum[nl-1]-sum[po-1];
				nl=po,nr--;
				if(po<=1){printf("%lld",ans);(q?putchar(' '):putchar('\n'));continue;}
				ti-=pos-x[po-1],pos=x[po-1];
			}
			while(1){
				lst^=1;if(ti<=0)break;
				if(lst){
					int l=nr+1,r=n,po=nr+1;
					if(a[l]>ans){
						ti-=x[l]-pos;pos=x[l];
						if(fl){fl=0;continue;}else
						break;
					} 
					fl=1;
					while(l<=r){
						int mid=l+r>>1;long long re=getmp(nr+1,mid)+sum[nr];
						if(re<=ans)po=mid,l=mid+1;else 
						r=mid-1;
					}
					if(x[po]-pos>ti){
					int w=upper_bound(x+1,x+1+n,pos+ti)-x-1;
					if(w>nr)ans+=sum[w]-sum[nr];
					break;
				}	ti-=x[po]-pos;pos=x[po];
					ans+=sum[po]-sum[nr];
					nr=po;pos=x[po];
					if(po>=n)break;
					ti-=x[po+1]-pos,pos=x[po+1];
					continue;
				}
				int l=1,r=nl-1,po=nl-1;
				if(a[r]>ans){
					ti-=pos-x[r];pos=x[r];
					if(fl){fl=0;continue;}else
					break;
				} fl=1;
				while(l<=r){
					int mid=l+r>>1;long long re=getms(mid,nl-1)+sum[n]-sum[nl-1];
					if(re<=ans)po=mid,r=mid-1;else
					l=mid+1;
				}
				if(pos-x[po]>ti){
					int w=lower_bound(x+1,x+1+n,pos-ti)-x;
					if(w<=nl)ans+=sum[nl-1]-sum[w-1];
					break;
				}
				ti-=pos-x[po];pos=x[po];
				ans+=sum[nl-1]-sum[po-1];
				nl=po;if(po<=1)break;
				ti-=pos-x[po-1],pos=x[po-1];
			}
			printf("%lld",ans);(q?putchar(' '):putchar('\n'));
		}
	}
	return 0;
}