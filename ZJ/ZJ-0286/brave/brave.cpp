#include<bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
inline void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9) write(x/10);
	putchar(x%10^48);
}
const int N=5e5+5;
ll C,T=1,n,q,a[N],x[N],b[N],y[N],r[N],qz[N],ans[N];
//ll sc[N],nc[N];
struct node{
	ll b,y,r,x,kb;
	bool operator< (const node& g) const {
		if(b==g.b) return r+y<g.r+g.y;
		return b<g.b;
	}
}p[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read();
	T=read();
	while(T--){
		n=read();
		q=read();
//		ll lg=__lg(n);
		for(int i=1;i<=n;i++){
			a[i]=read();
			qz[i]=qz[i-1]+a[i];
//			sc[i]=sc[i-1]+a[i]-a[i-1];
		}
//		for(int i=n;i>=1;i--){
//			nc[i]=nc[i+1]+a[i]-a[i+1];
//		}
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		for(int i=1;i<=q;i++){
			p[i].b=b[i]=read();
			p[i].y=y[i]=read();
			p[i].r=r[i]=read();
			p[i].x=i;
		}
		x[0]=-1e9-1;
		x[n+1]=1e9+1;
		if(C>=15&&C<=17){
			sort(p+1,p+1+q);
			ll l=1,zy=0;
			for(int i=1;i<=q;i++){
				p[i].kb=p[i].b+qz[zy];
				while(1){
					if(x[l]-p[i].y>p[i].r){
						if(l!=1&&x[l-1]-p[i].y>p[i].r){
							ll l1=1,r1=l-1;
							while(l1<r1){
								ll mid=l1+r1>>1;
								if(x[mid]-p[i].y>p[i].r&&x[mid-1]-p[i].y<=p[i].r){
									l1=mid;
									break;
								}
								if(x[mid]-p[i].y>p[i].r) r1=mid;
								else l1=mid+1;
							}
							ans[p[i].x]=p[i].b+qz[l1-1];
						}
						else ans[p[i].x]=p[i].b+qz[l-1];
						break;
					}
					if(p[i].kb<a[l]){
						ans[p[i].x]=p[i].b+qz[l-1];
						break;
					}else{
						l++;
						zy++;
						if(l>n){
							l=n;
							zy=n;
							ans[p[i].x]=p[i].b+qz[n];
							break;
						}
					}
				}
			}
			for(int i=1;i<=q;i++){
				write(ans[i]);
				if(i!=q) putchar(' ');
			}
			putchar('\n');
			continue;
		}
		for(int i=1;i<=q;i++){
			if(y[i]>x[n]){
				write(b[i]);
				putchar(' ');
				continue;
			}
			ll l1=1,r1=n,we=-1;
			while(l1<r1){
				ll mid=l1+r1>>1;
				if(y[i]<x[mid]&&y[i]>x[mid-1]){
					we=mid;
					break;
				}
				if(y[i]>x[mid]&&y[i]<x[mid+1]){
					we=mid+1;
					break;
				}
				if(y[i]<x[mid]) r1=mid;
				else l1=mid;
			}
			if(we==-1){
				if(y[i]<x[l1]&&y[i]>x[l1-1]){
					we=l1;
				}else we=l1+1;
			}
			bool f=true;
			ll tim=r[i],w=b[i],l2=we-1,r2=we,lo=y[i];
			while(tim>0){
				if(w<a[l2]&&w<a[r2]){
					break;
				}
				if((C==3)||(C>=10&&C<=12)){
					if(w>=30){
						if(f){
							ll l3=we,r3=n;
							if(x[n]-lo<=tim){
								w=w+qz[n]-qz[we-1];
								break;
							}else if(x[we]-lo>tim){
								break;
							}
							while(l3<r3){
								ll mid=l3+r3>>1;
								if(x[mid]-lo<=tim&&x[mid+1]-lo>tim){
									l3=mid;
									break;
								}else if(x[mid-1]-lo<=tim&&x[mid]-lo>tim){
									l3=mid-1;
									break;
								}
								if(x[mid]-lo>tim) r3=mid-1;
								else l3=mid;
							}
							w=w+qz[l3]-qz[we-1];
							break;
						}else{
							ll l3=1,r3=we;
							if(lo-x[1]<=tim){
								w=w+qz[we];
								break;
							}else if(lo-x[we]>tim){
								break;
							}
							while(l3<r3){
								ll mid=l3+r3>>1;
								if(lo-x[mid]<=tim&&lo-x[mid-1]>tim){
									l3=mid;
									break;
								}else if(lo-x[mid+1]<=tim&&lo-x[mid]>tim){
									l3=mid+1;
									break;
								}
								if(lo-x[mid]>tim) l3=mid;
								else r3=mid;
							}
							w=w+qz[we]-qz[l3-1];
							break;
						}
					}
				}
				if(f){
					if(we>n){
						break;
					}
					if(x[we]-lo>tim){
						break;
					}
					tim-=(x[we]-lo);
					lo=x[we];
					if(w<a[we]){
						f=false;
						we=l2;
						continue;
					}
					w+=a[we];
					r2++;
					we++;
				}else{
					if(we<1) break;
					if(lo-x[we]>tim){
						break;
					}
					tim-=(lo-x[we]);
					lo=x[we];
					if(w<a[we]){
						f=true;
						we=r2;
						continue;
					}
					w+=a[we];
					l2--;
					we--;
				}
			}
			write(w);
			if(i!=q) putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
