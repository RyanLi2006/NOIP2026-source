#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch))x=(x<<1)+(x<<3)+ch-'0',ch=getchar();
	return x*f;
}
inline void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar((x%10)+'0');
}
const int N=5e5+10,inf=1e16;

int n,q;
int T;
int X[N],a[N],pre[N];
int f[N][20],u;
int lg[N];
int get(int l,int r){
	int k=lg[r-l+1];
	return max(f[l][k],f[r-(1<<k)+1][k]);
}


signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++)lg[i]=log2(i);
		u=lg[n];
		for(int i=1;i<=n;i++)a[i]=read(),f[i][0]=a[i],pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++)X[i]=read();
		for(int i=1;i<=u;i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				f[j][i]=max(f[j][i-1],f[j+(1<<i-1)][i-1]);
			}
		}
		for(int i=1;i<=q;i++){
			int b,pos,t;
			int ll,rr,op;
			b=read(),pos=read(),t=read();
			int bg=lower_bound(X+1,X+1+n,pos)-X;
			t-=X[bg]-pos;
			if(t<0){
				write(b);
				if(i!=q)putchar(' ');
				continue;
			}
			if(b>=a[bg]){
				b+=a[bg];
				ll=bg,rr=bg,op=1;
			}
			else{
				t-=X[bg]-X[bg-1];
				if(bg==1||t<0||b<a[bg-1]){
					write(b);
					if(i!=q)putchar(' ');
					continue;
				}
				bg--;
				b+=a[bg];
				ll=bg,rr=bg,op=-1;
			}
			int flg=0;
			while(t>0){
				if(flg)break;
				if(op==-1){
					int nxt=min(bg-1,ll-1);
					if(n>0){
						int l=1,r=nxt;
						while(l<=r){
							int mid=(l+r)>>1;
							if(X[bg]-X[mid]<=t&&get(mid,bg)<=b)nxt=mid,r=mid-1;
							else l=mid+1;
						}
					}
					t-=X[bg]-X[nxt];
					if(t<0||nxt<1){
						write(b);
						if(i!=q)putchar(' ');
						flg=1;
						break;
					}
					bg=nxt;
					if(b>=a[bg]){
						b+=pre[ll-1]-pre[bg-1],ll=bg,op=-1;
						continue;
					}
					else{
						nxt=max(rr+1,bg+1);
						if(n>0){
							int l=nxt,r=n;
							while(l<=r){
								int mid=(l+r)>>1;
								if(X[mid]-X[bg]<=t&&get(bg+1,mid)<=b)nxt=mid,l=mid+1;
								else r=mid-1;
							}
						}
						t-=X[nxt]-X[bg];
						if(t<0||nxt>n){
							write(b);
							if(i!=q)putchar(' ');
							flg=1;
							break;
						}
						bg=nxt;
						if(b>=a[bg]){
							b+=pre[bg]-pre[rr],rr=bg,op=1;
							continue;
						}
						else{
							write(b);
							if(i!=q)putchar(' ');
							flg=1;
							break;
						}
					}
				}
				else{
					int nxt=max(bg+1,rr+1);
					if(n>0){
						int l=nxt,r=n;
						while(l<=r){
							int mid=(l+r)>>1;
							if(X[mid]-X[bg]<=t&&get(bg,mid)<=b)nxt=mid,l=mid+1;
							else r=mid-1;
						}
					}
					t-=X[nxt]-X[bg];
					if(t<0||nxt>n){
						write(b);
						if(i!=q)putchar(' ');
						flg=1;
						break;
					}
					bg=nxt;
					if(b>=a[bg]){
						b+=pre[bg]-pre[rr],rr=bg,op=1;
						continue;
					}
					else{
						nxt=min(bg-1,ll-1);
						if(n>0){
							int l=1,r=nxt;
							while(l<=r){
								int mid=(l+r)>>1;
								if(X[bg]-X[mid]<=t&&get(mid,bg-1)<=b)nxt=mid,r=mid-1;
								else l=mid+1;
							}	
						}
						t-=X[bg]-X[nxt];
						if(t<0||nxt<1){
							write(b);
							if(i!=q)putchar(' ');
							flg=1;
							break;
						}
						bg=nxt;
						if(b>=a[bg]){
							b+=pre[ll-1]-pre[bg-1],ll=bg,op=-1;
							continue;
						}
						else{
							write(b);
							if(i!=q)putchar(' ');
							flg=1;
							break;
						}
					}
				}
			}
			if(flg)continue;
			write(b);
			if(i!=q)putchar(' ');
		}
		if(T)putchar('\n');
	}
	return 0;
}
/*
0 1
6 6
2 30 1 1 1 1
-6 -4 -2 0 2 4
1 -750902493 1
1 -750902493 1
1 -750902493 2
1 -750902493 1000
1 -750902493 1000
2 -750902493 1000


*/

