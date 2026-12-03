#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
int buf[1<<10];
inline void print(int x,char ch=' '){
	if(x<0) putchar('-'),x=-x;
	int tot=0;
	do{
		buf[++tot]=x%10;
		x/=10;
	}while(x);
	for(int i=tot;i;i--)
		putchar(buf[i]+'0');
	putchar(ch);
}
const int N=5e5+5;
int tid,T;
int n,q;
int a[N],sum[N],b[N];

int lg[N],st[2][20][N];
inline int query(int op,int l,int r){
	int b=lg[r-l+1];
	return max(st[op][b][l],st[op][b][r-(1<<b)+1]);
}
int nxtr[N],nxtl[N];
int run(){
	int atk=read(),pos=read(),lim=read();
	int L=lower_bound(b+1,b+n+1,pos)-b,R=L-1;
	bool flag=1;
	for(int t=1;t<=35;t++){
		if(flag){
			if(R==n) break;
			int l=R+1,r=n;
			
			int x=nxtr[R+1];
			if(x==R+1&&a[x]>sum[x-1]-sum[L-1]+atk) l=x;
			else if(x!=-1&&a[x]>sum[x-1]-sum[L-1]+atk&&query(1,R+1,x-1)<=-sum[L-1]+atk) l=x;
			else{
				while(l<r){
					int mid=(l+r)>>1;
					if(query(1,R+1,mid)>-sum[L-1]+atk) r=mid;
					else l=mid+1;
				}
				nxtr[R+1]=l;
			}

			if(a[l]>sum[l-1]-sum[L-1]+atk&&b[l]-pos<=lim){
				R=l-1;
				lim-=(b[l]-pos);
				pos=b[l];
				flag=0;
			}
			else{
				int l=R+1,r=n;
				while(l<r){
					int mid=(l+r)>>1;
					if(b[mid+1]-pos<=lim) l=mid+1;
					else r=mid;
				}
				if(b[l]-pos<=lim) R=l;
				break;
			}
		}
		else{
			if(L==1) break;
			int l=1,r=L-1;

			int x=nxtl[L-1];
			if(x==L-1&&a[x]>sum[R]-sum[x]+atk) l=x;
			else if(x!=-1&&a[x]>sum[R]-sum[x]+atk&&query(0,x+1,L-1)<=sum[R]+atk) l=x;
			else{
				while(l<r){
					int mid=(l+r)>>1;
					if(query(0,mid+1,L-1)>sum[R]+atk) l=mid+1;
					else r=mid;
				}
				nxtl[L-1]=l;
			} 
			
			if(a[l]>sum[R]-sum[l]+atk&&pos-b[l]<=lim){
				L=l+1;
				lim-=(pos-b[l]);
				pos=b[l];
				flag=1;
			}
			else{
				int l=1,r=L-1;
				while(l<r){
					int mid=(l+r)>>1;
					if(pos-b[mid]<=lim) r=mid;
					else l=mid+1;
				}
				if(pos-b[l]<=lim) L=l;
				break;
			}
		}
	}
	return atk+sum[R]-sum[L-1];
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	tid=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++) b[i]=read();
		
		for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
		for(int i=1;i<=n;i++){
			st[0][0][i]=a[i]+sum[i];
			st[1][0][i]=a[i]-sum[i-1];
		}
		for(int j=1;(1<<j)<=n;j++){
			for(int i=1;i+(1<<j)-1<=n;i++){
				st[0][j][i]=max(st[0][j-1][i],st[0][j-1][i+(1<<j-1)]);
				st[1][j][i]=max(st[1][j-1][i],st[1][j-1][i+(1<<j-1)]);
			}
		}
		for(int i=1;i<=n;i++) nxtl[i]=nxtr[i]=-1;

		while(q--) print(run());
		putchar('\n');
	}
	return 0;
}