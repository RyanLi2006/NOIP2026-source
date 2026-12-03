#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
//#define pll pair<ll,ll>
//#define fir first
//#define se second
#define sl k<<1
#define sr k<<1|1
const int N=5e5+100;
const int inf=0x3f3f3f3f;
ll read(){
	ll x=0,f=1;
	char s=getchar();
	while(!isdigit(s)){
		if(s=='-')f=-1;
		s=getchar();
	}
	while(isdigit(s)){
		x=(x<<3)+(x<<1)+(s^48);
		s=getchar();
	}
	return x*f;
}
void write(ll x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10+48);
}
ll n[N],x[N],sum[N],pl[N];
//pll pr[N];
struct tree{
	int l,r;
	int maxn;
}t[N<<2];
void build(int l,int r,int k){
	t[k].l=l,t[k].r=r;
	if(l==r){
		t[k].maxn=pl[l];
		return;
	}
	int mid=l+r>>1;
	build(l,mid,sl);
	build(mid+1,r,sr);
	t[k].maxn=max(t[sl].maxn,t[sr].maxn);
}
int query(int k,ll x){
	int l=t[k].l,r=t[k].r;
	if(l==r){
		return l;
	}
	int mid=l+r>>1;
	if(t[sl].maxn>x)return query(sl,x);
	else return query(sr,x);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	c=read(),T=read();
	while(T--){
		int a,q;
		a=read(),q=read();
		for(int i=1;i<=a;i++){
			n[i]=read();
		}
		for(int i=1;i<=a;i++){
			x[i]=read();
		}
		x[0]=-inf,x[a+1]=inf;
		if(c>=10&&c<=12){
			for(int i=1;i<=a;i++){
				sum[i]=sum[i-1]+n[i];
			}
			while(q--){
				ll bj,yj,rj;
				bj=read(),yj=read(),rj=read();
				int pos=upper_bound(x,x+a+2,yj)-x;
				//cout<<bj<<" "<<yj<<" "<<rj<<" "<<pos<<"\n";
				if(pos==a+1){
					write(bj);
					putchar(' ');
					continue;
				}
				int l=pos-1,r=pos;
				bool type=1;
				ll ans=bj;
				bool ok=0;
				while(1){
					//cout<<yj<<" "<<ans<<" "<<rj<<"\n";
					if(l>=1&&r<=a){
						if(n[l]>ans&&n[r]>ans)break;
					}else if(l>=1){
						if(n[l]>ans)break;
					}else if(r<=a){
						if(n[r]>ans)break;
					}else break;
					if(ans>=30){
						if(type){
							int l1=r,r1=a;
							int pos=r-1;
							while(l1<=r1){
								int mid=l1+r1>>1;
								if(x[mid]-yj<=rj){
									pos=mid;
									l1=mid+1;
								}else r1=mid-1;
							}
							ans+=sum[pos]-sum[r-1];
						}else{
							int l1=1,r1=l;
							int pos=l+1;
							while(l1<=r1){
								int mid=l1+r1>>1;
								if(yj-x[mid]<=rj){
									pos=mid;
									r1=mid-1;
								}else l1=mid+1;
							}
							ans+=sum[l]-sum[pos-1];
						}
						break;
					}
					if(type){
						if(r>a)break;
						ll th=x[r]-yj;
						if(th>rj)break;
						ok=1;
						rj-=th;yj=x[r];
						if(n[r]>ans){
							type=0;
							if(l<1||n[l]>ans)break;
							continue;
						}
						ans+=n[r];
						r++;
						continue;
					}else{
						if(l<1)break;
						ll th=yj-x[l];
						if(th>rj)break;
						ok=1;
						rj-=th;yj=x[l];
						if(n[l]>ans){
							type=1;
							if(r>a||n[r]>ans)break;
							continue;
						}
						ans+=n[l];
						l--;
						continue;
					}
				}
				write(ans);putchar(' ');
			}
			putchar('\n');
			continue;
		}else if(c<=9||(c>=13&&c<=14)||c>=18){
			while(q--){
				ll bj,yj,rj;
				bj=read(),yj=read(),rj=read();
				int pos=upper_bound(x,x+a+2,yj)-x;
				//cout<<bj<<" "<<yj<<" "<<rj<<" "<<pos<<"\n";
				if(pos==a+1){
					write(bj);
					putchar(' ');
					continue;
				}
				int l=pos-1,r=pos;
				bool type=1;
				ll ans=bj;
				while(1){
					//cout<<yj<<" "<<ans<<" "<<rj<<"\n";
					if(l>=1&&r<=a){
						if(n[l]>ans&&n[r]>ans)break;
					}else if(l>=1){
						if(n[l]>ans)break;
					}else if(r<=a){
						if(n[r]>ans)break;
					}else break;
					if(type){
						if(r>a)break;
						ll th=x[r]-yj;
						if(th>rj)break;
						rj-=th;yj=x[r];
						if(n[r]>ans){
							type=0;
							if(l<1||n[l]>ans)break;
							continue;
						}
						ans+=n[r];
						r++;
						continue;
					}else{
						if(l<1)break;
						ll th=yj-x[l];
						if(th>rj)break;
						rj-=th;yj=x[l];
						if(n[l]>ans){
							type=1;
							if(r>a||n[r]>ans)break;
							continue;
						}
						ans+=n[l];
						l--;
						continue;
					}
				}
				write(ans);putchar(' ');
			}
			putchar('\n');
			continue;
		}else if(c>=15&&c<=17){
			for(int i=1;i<=a;i++){
				sum[i]=sum[i-1]+n[i];
				pl[i]=sum[i]-2*sum[i-1];
			}
			build(1,a,1);
			while(q--){
				ll bj,yj,rj;
				bj=read(),yj=read(),rj=read();
				ll ans=bj;
				int l=1,r=a;
				int pos=query(1,ans);
				pos--;
				if(pos==0){
					write(ans);putchar(' ');
					continue;
				}
				if(x[pos]-yj<=rj){
					ans+=sum[pos];
					write(ans);putchar(' ');
					continue;
				}else{
//					write(ans);putchar('\n');
//					continue;
					l=1,r=a;
					while(l<=r){
						int mid=l+r>>1;
						if(x[mid]-yj<=rj){
							pos=mid;
							l=mid+1;
						}else r=mid-1;
					}
					ans+=sum[pos];
					write(ans);putchar(' ');
					continue;
				}
			}
			putchar('\n');
			continue;
		}
	}
	return 0;
}