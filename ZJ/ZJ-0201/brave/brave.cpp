#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=500005;
int c,T,n,q,a[maxn],x[maxn],sum[maxn],st[20][maxn],LG[maxn];
namespace dhcio{
	inline int read(){
		char ch=getchar();int ret=0,f=1;
		while(ch<'0'||ch>'9'){if(ch=='-') f=-f;ch=getchar();}
		while(ch>='0'&&ch<='9') ret=(ret<<3)+(ret<<1)+(ch&15),ch=getchar();
		return ret*f;
	}
	inline void write(int x){
		if(x<0) x=-x,putchar('-');
		if(x>9) write(x/10);
		putchar('0'+x%10);
	}
}
using namespace dhcio;
int getsum(int L,int R){return sum[R]-sum[L-1];}
int getmax(int L,int R){
	if(L==0||R==n+1) return 1e18;
	if(L>R) return 0;
	int len=LG[R-L+1];
	return max(st[len][L],st[len][R-(1<<len)+1]);
}
int findinit(int y){
	int L=1,R=n,now=0;
	while(L<=R){
		int mid=L+R>>1;
		if(x[mid]<y) now=mid,L=mid+1;else R=mid-1;
	}
	return now;
}
int findidL(int L,int R,int y){
	int now=L-1;
	while(L<=R){
		int mid=L+(R-L)/2;
		if(x[mid]<=y) now=mid,L=mid+1;else R=mid-1;
	}
	return now;
}
int findidR(int L,int R,int y){
	int now=R+1;
	while(L<=R){
		int mid=L+(R-L)/2;
		if(y<=x[mid]) now=mid,R=mid-1;else L=mid+1;
	}
	return now;
}
int findmaxL(int L,int R,int y){
	int l=L;
	int now=L-1;
	while(L<=R){
		int mid=L+(R-L)/2;
		if(getmax(l,mid)<=y) now=mid,L=mid+1;else R=mid-1;
	}
	return now;
}
int findmaxR(int L,int R,int y){
	int r=R;
	int now=R+1;
	while(L<=R){
		int mid=L+(R-L)/2;
		if(getmax(mid,r)<=y) now=mid,R=mid-1;else L=mid+1;
	}
	return now;
}
void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i],st[0][i]=a[i];
	for(int i=1;i<=n;i++) x[i]=read();x[0]=-1e18;x[n+1]=+1e18;a[0]=a[n+1]=1e18;
	for(int i=2;i<=n;i++) LG[i]=LG[i>>1]+1;
	for(int j=1;j<20;j++)
	for(int i=1;i+(1<<j)-1<=n;i++)
	  st[j][i]=max(st[j-1][i],st[j-1][i+(1<<j-1)]);
	int L,R,flg;
	while(q--){
		int b=read(),y=read(),r=read();
		int cnt=0;flg=1;
		int R=findinit(y),L=R+1;
		if(R==n){if(q) write(b),putchar(' ');else write(b),putchar('\n');continue;}
		r-=x[L]-y;
		if(r<0){if(q) write(b),putchar(' ');else write(b),putchar('\n');continue;}
		if(a[L]<=b){
			R=L;flg=1;y=x[L];
		}else{
			r-=x[L]-x[R];
			if(r<0){if(q) write(b),putchar(' ');else write(b),putchar('\n');continue;}
			if(a[R]<=b){
				L=R,flg=0;y=x[R];
			}else{if(q) write(b),putchar(' ');else write(b),putchar('\n');continue;}
		}
		while(true){
			if(r<0) break;cnt++;
			if(cnt>65) break;
			if(flg){
				if(R==n) break;
				r-=x[R]-y;
				if(r<0) break;
				int L1=findmaxL(R+1,n+1,getsum(L,R)+b),L2=findidL(R+1,n+1,x[R]+r);
				if(L2==R) break;
				if(L1<L2){
					r-=x[L1]-x[R];R=L1;
					r-=x[L1+1]-x[L1];
					if(r<0) break;
					if(a[L1+1]<=(getsum(L,R)+b)){
						R=L1+1;y=x[L1+1];
						continue;
					}else{
						y=x[L1];r-=x[L1+1]-x[L1];
						if(r<0) break;
						flg=0;
						continue;
					}
				}else{
					R=L2;
					break;
				}
			}else{
				if(L==1) break;
				r-=y-x[L];
				if(r<0) break;
				int L1=findmaxR(0,L-1,getsum(L,R)+b),L2=findidR(0,L-1,x[L]-r);
				if(L2==L) break;
				if(L1>L2){
					r-=x[L]-x[L1];L=L1;
					r-=x[L]-x[L-1];
					if(r<0) break;
					if(a[L1-1]<=getsum(L,R)+b){
						L=L1-1,y=x[L1-1];
						continue;
					}else{
						y=x[L1];r-=x[L1]-x[L1-1];
						if(r<0) break;
						flg=1;
						continue;
					}
				}else{
					L=L2;
					break;
				}
			}
		}
		if(q) write(getsum(L,R)+b),putchar(' ');else write(getsum(L,R)+b),putchar('\n');
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--) solve();
	return 0;
}
