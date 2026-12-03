#include<bits/stdc++.h>
#define ll long long
using namespace std;
int tid,t,n,m,a[500005],w[500005];
ll sum[500005];
template<typename T>
void read(T &x){
	x=0;
	int f=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+ch-'0';
		ch=getchar();
	}
	if(f) x=-x;
}
struct segtree1{
	int bd[2000005];
	void build(int x,int l,int r){
		if(l==r){
			bd[x]=a[l];
			return;
		}
		int mid=l+r>>1;
		build(x<<1,l,mid);
		build(x<<1|1,mid+1,r);
		bd[x]=max((ll)bd[x<<1],bd[x<<1|1]-(sum[mid]-sum[l-1]));
	}
	int query(int x,int l,int r,int L,int R,ll k){
		if(l==r){
			return (k<bd[x]? l:0);
		}
		if(l>=L&&r<=R){
			int mid=l+r>>1;
			if(k>=bd[x<<1]) return query(x<<1|1,mid+1,r,L,R,k+sum[mid]-sum[l-1]);
			return query(x<<1,l,mid,L,R,k);
		}
		int mid=l+r>>1;
		if(mid>=L){
			int xx=query(x<<1,l,mid,L,R,k);
			if(xx) return xx;
		}
		if(mid<R) return query(x<<1|1,mid+1,r,L,R,k+max(sum[mid]-sum[L-1],0ll));
		return 0;
	}
}seg1;
struct segtree2{
	int bd[2000005];
	void build(int x,int l,int r){
		if(l==r){
			bd[x]=a[l];
			return;
		}
		int mid=l+r>>1;
		build(x<<1,l,mid);
		build(x<<1|1,mid+1,r);
		bd[x]=max((ll)bd[x<<1|1],bd[x<<1]-(sum[r]-sum[mid]));
	}
	int query(int x,int l,int r,int L,int R,ll k){
		if(l==r){
			return (k<bd[x]? l:0);
		}
		if(l>=L&&r<=R){
			int mid=l+r>>1;
			if(k>=bd[x<<1|1]) return query(x<<1,l,mid,L,R,k+sum[r]-sum[mid]);
			return query(x<<1|1,mid+1,r,L,R,k);
		}
		int mid=l+r>>1;
		if(mid<R){
			int xx=query(x<<1|1,mid+1,r,L,R,k);
			if(xx) return xx;
		}
		if(mid>=L) return query(x<<1,l,mid,L,R,k+max(sum[R]-sum[mid],0ll));
		return 0;
	}
}seg2;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(tid),read(t);
	while(t--){
		read(n),read(m);
		for(int i=1;i<=n;i++){
			read(a[i]);
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			read(w[i]);
		}
		seg1.build(1,1,n);
		seg2.build(1,1,n);
		while(m--){
			int y,f,L,R,l_=1,r_=n;
			ll b,ti;
			read(b),read(y),read(ti);
			f=1;
			L=R=y;
			int ok=2;
			while(ti){
				if(f==1){
					int ww=lower_bound(w+l_,w+n+1,R)-w;
					if(ww>n) break;
					int w2=seg1.query(1,1,n,ww,n,b);
					if(!w2){
						if(w[n]-y>=ti){
							int w3=upper_bound(w+l_,w+n+1,ti+y)-w-1;
							b+=max(0ll,sum[w3]-sum[ww-1]);
						}
						else b+=sum[n]-sum[ww-1];
						ti=0;
						break;
					}
					if(w[w2]-y>=ti){
						int w3=upper_bound(w+l_,w+n+1,ti+y)-w-1;
						if(w3==w2) w3--;
						b+=max(0ll,sum[w3]-sum[ww-1]);
						ti=0;
						break;
					}
					if(w2==ww) ok--;
					else ok=2;
					ti-=w[w2]-y;
					b+=sum[w2-1]-sum[ww-1];
					f=0;
					R=y=w[w2];
					l_=w2;
				}
				else{
					int ww=upper_bound(w+1,w+r_+1,L)-w-1;
					if(ww<1) break;
					int w2=seg2.query(1,1,n,1,ww,b);
					if(!w2){
						if(y-w[1]>=ti){
							int w3=lower_bound(w+1,w+r_+1,y-ti)-w;
							b+=max(0ll,sum[ww]-sum[w3-1]);
						}
						else b+=sum[ww];
						ti=0;
						break;
					}
					if(y-w[w2]>=ti){
						int w3=lower_bound(w+1,w+r_+1,y-ti)-w;
						if(w3==w2) w3++;
						b+=max(0ll,sum[ww]-sum[w3-1]);
						ti=0;
						break;
					}
					if(w2==ww) ok--;
					else ok=2;
					ti-=y-w[w2];
					b+=sum[ww]-sum[w2];
					f=1;
					L=y=w[w2];
					r_=w2;
				}
				if(!ok) break;
			}
			printf("%lld ",b);
		}
		putchar('\n');
	}
	return 0;
}