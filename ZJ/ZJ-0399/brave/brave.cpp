#include<bits/stdc++.h>
using namespace std;
struct tree{
	int l,r;
	int flag;
}tr[2000005],rt[2000005],A[2000005];
int imax=0;
int n,q;
int read(){
	int ans=0,f=1;
	char s=getchar();
	while(s!='-'&&(s<'0'||s>'9')) s=getchar();
	if(s=='-') f=-1,s=getchar();
	while(s<='9'&&s>='0') ans=ans*10+s-'0',s=getchar();
	return ans*f;
}
long long readl(){
	long long ans=0,f=1;
	char s=getchar();
	while(s!='-'&&(s<'0'||s>'9')) s=getchar();
	if(s=='-') f=-1,s=getchar();
	while(s<='9'&&s>='0') ans=ans*10+s-'0',s=getchar();
	return ans*f;
}
long long a[500005],s[500005],X[500005];
int f[500005],g[500005];
void build(int l,int r,int x){
	imax=max(imax,x);
	A[x].l=tr[x].l=rt[x].l=l;
	A[x].r=tr[x].r=rt[x].r=r;
	if(l==r){
		tr[x].flag=rt[x].flag=1;
		A[x].flag=a[l];
		return;
	}
	int mid=l+r>>1;
	build(l,mid,x<<1);
	build(mid+1,r,x<<1|1);
	tr[x].flag=tr[x<<1].flag&tr[x<<1|1].flag&f[mid+1];
	rt[x].flag=rt[x<<1].flag&rt[x<<1|1].flag&g[mid];
	A[x].flag=max(A[x<<1].flag,A[x<<1|1].flag);
}
void write(long long x){
	if(x>=10) write(x/10);
	putchar(x%10+'0');
}
int find_L_time(long long x){
	int l=0,r=n;
	while(l<r){
		int mid=(l+r)>>1;
		if(x<=X[mid]) r=mid;
		else l=mid+1;
	}
	return r;
}
int find_R_time(long long x){
	int l=0,r=n;
	while(l<r){
		int mid=(l+r+1)>>1;
		if(x>=X[mid]) l=mid;
		else r=mid-1;
	}
	return l;
}
int find_L_val(int r,int x,long long s){
	if(A[x].flag<=s) return A[x].l-1;
	if(A[x].l==A[x].r) return A[x].l;
	int mid=A[x].l+A[x].r>>1;
	int ans=r;
	if(r>mid) ans=min(ans,find_L_val(r,x<<1|1,s));
	if(ans<=mid) ans=find_L_val(r,x<<1,s);
	return ans;
}
int find_R_val(int l,int x,long long s){
	if(A[x].flag<=s) return A[x].r+1;
	if(A[x].l==A[x].r) return A[x].r;
	int mid=A[x].l+A[x].r>>1;
	int ans=l;
	if(l<=mid) ans=max(ans,find_R_val(l,x<<1,s));
	if(ans>mid) ans=find_R_val(l,x<<1|1,s);
	return ans;
}
int find_L_far(int r,int x){
	if(rt[x].l==rt[x].r) return rt[x].l;
	if(rt[x].flag) return rt[x].l-1;
	int mid=rt[x].l+rt[x].r>>1;
	int ans=r;
	if(r>mid) ans=min(ans,find_L_far(r,x<<1|1));
	if(ans<=mid&&g[mid]) ans=find_L_far(r,x<<1);
	return ans; 
}
int find_R_far(int l,int x){
	if(tr[x].l==tr[x].r) return tr[x].r;
	if(tr[x].flag) return tr[x].r+1;
	int mid=tr[x].l+tr[x].r>>1;
	int ans=l;
	if(l<=mid) ans=max(ans,find_R_far(l,x<<1));
	if(ans>mid&&f[mid+1]) ans=find_R_far(l,x<<1|1);
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T;
	T=read();
	T=read();
	while(T--){
		n=read();
		q=read();
		imax=0;
		s[0]=0;
		for(int i=1;i<=n;i++){
			a[i]=readl();
			s[i]=s[i-1]+a[i];
			if(i>1&&a[i]<=a[i-1]*2) f[i]=1;
		}
		for(int i=1;i<=n;i++){
			X[i]=readl();
			if(i<n&&a[n-i]<=a[n-i+1]*2) g[n-i]=1;
		}
		X[n+1]=1e12;
		X[0]=-1e12;
		build(1,n,1);
		while(q--){
			long long b,y,r;
			b=readl();
			y=readl();
			r=readl();
			int L=0,R=n;
			while(L<R){
				int mid=L+R+1>>1;
				if(X[mid]<y) L=mid;
				else R=mid-1;
			}
			R=L+1;
			int op=1;
			while(1){
				if(b<a[L]&&b<a[R]||op&&R>n||(!op)&&L<1||r<=0) break;
				if(op){
					abc:
					int farR=find_R_val(R,1,b);
					if(farR!=R)	farR=max(farR,find_R_far(farR-1,1));
					if(X[farR]-y>r){
						farR=find_R_time(y+r);
						if(farR>=R) b+=s[farR]-s[R-1];
						break;
					}
					if(farR==n+1){
						b+=s[n]-s[R-1];
						break;
					}
					else{
						b+=s[farR-1]-s[R-1];
						r-=X[farR]-y;
						y=X[farR];
						R=farR;
						if(b>=a[farR]) goto abc;
					}
					op=0;
				}
				else{
					abd:
					int farL=find_L_val(L,1,b);
					if(farL!=L)	farL=min(farL,find_L_far(farL+1,1));
					if(y-X[farL]>r){
						farL=find_L_time(y-r);
						if(farL<=L) b+=s[L]-s[farL-1];
						break;
					}
					if(farL==0){
						b+=s[L];
						break;
					}
					else{
						b+=s[L]-s[farL];
						r-=y-X[farL];
						y=X[farL];
						L=farL;
						if(b>=a[farL]) goto abd;
					}
					op=1;
				}
			}
			write(b);
			if(q) putchar(' ');
		}
		puts("");
		for(int i=0;i<=n+1;i++) f[i]=g[i]=0;
		for(int i=1;i<=imax;i++) tr[i].l=tr[i].r=tr[i].flag=rt[i].l=rt[i].r=rt[i].flag=A[i].l=A[i].r=A[i].flag=0;
	}
	return 0;
}