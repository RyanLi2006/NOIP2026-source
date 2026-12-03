#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=6e5+10;
int FW,T,n,q,a[MAXN],b[MAXN],A[MAXN],B[MAXN],sum[MAXN],c[MAXN],d[MAXN];
char ch;
void rd(int &x){
	x=0,ch=getchar();
	int flg=1;
	while((ch<'0'||ch>'9')&&ch!='-') ch=getchar();
	if(ch=='-') flg=-1,ch=getchar();
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	x*=flg;
}
int qwe[30],Len;
void print(int x){
	Len=0;
	while(x) qwe[++Len]=x%10,x/=10;
	while(Len) putchar(qwe[Len--]+'0');
	putchar(' ');
}
void work(){
	rd(n),rd(q);
	for(int i=1;i<=n;i++) rd(a[i]),sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) rd(b[i]);
	d[1]=a[1]*2,c[1]=a[1];
	for(int i=2;i<=n;i++){
		if(a[i]<=d[i-1]) c[i]=c[i-1],d[i]=d[i-1]+a[i];
		else c[i]=c[i-1]+a[i]-d[i-1],d[i]=2*a[i];
	}
	for(int i=1;i<=n;i++) A[i]=max(A[i-1],a[i]);
	for(int i=n;i>=1;i--) B[i]=max(B[i+1],a[i]);
	while(q--){
		int w,x,t;
		rd(w),rd(x),rd(t);
		int l=1,r=n,L=1,R=n+1,Ans=0,mid=0;
		if(x<b[1]){
			while(l<=r){
				mid=(l+r)>>1;
				if(b[mid]-x>t||c[mid]>w) r=mid-1;
				else l=mid+1,Ans=mid;
			}
			print(w+sum[Ans]);
			continue;
		}
		while(l<=r){
			mid=(l+r)>>1;
			if(b[mid]<x) l=mid+1;
			else r=mid-1,R=mid;
		}
		L=R-1;
		int lstl=L,lstr=R,g=0,fx=1;
		while(t>0){
			if((!fx&&L<0)||(fx&&R>n)) break;
			if(fx){
				if(w>=B[R]){
					l=R,r=n,Ans=R-1;
					while(l<=r){
						mid=(l+r)>>1;
						if(b[mid]-x>t) r=mid-1;
						else l=mid+1,Ans=mid;
					}
					w+=sum[Ans]-sum[R-1];
					break;
				}
				t-=b[R]-x,x=b[R];
				if(t>=0&&a[R]<=w) w+=a[R++];
				else fx=0;
			}else if(!fx){
				if(w>=A[L]){
					l=1,r=L,Ans=L+1;
					while(l<=r){
						mid=(l+r)>>1;
						if(x-b[mid]>t) l=mid+1;
						else r=mid-1,Ans=mid;
					}
					w+=sum[L]-sum[Ans-1];
					break;
				}
				t-=x-b[L],x=b[L];
				if(t>=0&&a[L]<=w) w+=a[L--];
				else fx=1;
			}
			if(lstl==L&&lstr==R) ++g;
			else lstl=L,lstr=R,g=0;
			if(g>2) break;
		}
		print(w);
	}
	putchar('\n');
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	rd(FW),rd(T);
	while(T--) work();
	return 0;
}
