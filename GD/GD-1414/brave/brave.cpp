#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5e5+10;
const int M=1e6+10;
const int K=15;
const int mod=1e9+7;
const int INF=0x3f3f3f3f;
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f*=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
inline void write(int x){
	if(x<0)x=-x,putchar('-');
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int c,T;
int n,q;
struct node{
	int a,x;
}e[N];
int x[N];
int get_l(int y){
	if(y<x[1])return 0;
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]<=y){
			ans=mid;
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
	return ans;
}
int get_r(int y){
	if(y>x[n])return n+1;
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]>=y){
			ans=mid;
			r=mid-1;
		}else{
			l=mid+1;
		}
	}
	return ans;
}
int sum[N],mx[N];
signed main(){
//	srand(time(NULL));
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
//	cout<<1;
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;++i)e[i].a=read();
		for(int i=1;i<=n;++i)x[i]=e[i].x=read();
//		st.build(1,1,n);
		if(c>=15&&c<=17){
			for(int i=1;i<=n;++i){
				sum[i]=sum[i-1]+e[i].a;
				mx[i]=max(mx[i-1],e[i].a-sum[i-1]);
			}
		}
		while(q--){
			int b=read(),y=read(),r=read();
			if(c>=15&&c<=17){
				int p=1,pos=0;
				while(p){
					if(pos+p>n){
						p/=2;
						continue;
					}
					if(abs(x[pos+p]-y)>r){
						p/=2;
						continue;
					}else if(mx[pos+p]<=b){
						pos+=p;
						p*=2;
					}else{
						p/=2;
					}
				}
//				cout<<sum[pos]<<endl;
				write(b+sum[pos]);
				putchar(' ');
				continue;
			}
			bool flag=1;//1:rignt 0:left
			if(y>x[n]){
				write(b);
				putchar(' ');
				continue;
			}
			int l_id=get_l(y),r_id=get_r(y);
			while(1){
				if(r==0)break;
				if(e[l_id].a>b&&e[r_id].a>b)break;
				if(flag){
					if(r_id>n)break;
					if(abs(x[r_id]-y)>r)break;
					r-=abs(x[r_id]-y);
					if(e[r_id].a>b){
						flag=0;
						y=e[r_id].x;
					}else{
						b+=e[r_id].a;
						y=e[r_id].x;
						r_id++;
					}
				}else{
					if(l_id<1)break;
					if(abs(x[l_id]-y)>r)break;
					r-=abs(x[l_id]-y);
					y=e[l_id].x;
					if(e[l_id].a>b){
						flag=1;
					}else{
						b+=e[l_id].a;
						l_id--;
					}
				}
			}
			write(b);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
/*
36pts ok
0 1
5 2
1 2 3 4 5
1 2 3 4 5
*/
/*
struct SegTree{
	int mx[N*4];
	void build(int u,int l,int r){
		if(l==r){
			mx[u]=e[l].a;
			return;
		}
		int mid=(l+r)>>1;
		build(u<<1,l,mid);
		build(u<<1|1,mid+1,r);
		mx[u]=max(mx[u<<1],mx[u<<1|1]);
	}
	int query(int u,int l,int r,int ql,int qr){
		if(ql<=l&&r<=qr)return mx[u];
		if(qr<l||r<ql)return 0;
		int mid=(l+r)>>1;
		return max(query(u<<1,l,mid,ql,qr),query(u<<1|1,mid+1,r,ql,qr));
	}
}st;

*/
