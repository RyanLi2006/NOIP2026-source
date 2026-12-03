#include<iostream>
#include<cstdio>
#define ll long long
using namespace std;
const int N=500002;
ll tp,T,n,q,a[N],x[N],st,y,tim;
ll pre[N],rp[N];
inline ll labs(ll x){if(x<0)x=-x;return x;}
inline ll find(ll bz){
	if(x[n]<bz)
		return n+1;
	int l=1,r=n,mid;
	for(;l<r;){
		mid=(l+r)>>1;
		if(x[mid]>=bz)
			r=mid;
		else
			l=mid+1;
	}
	return l;
}
inline int find2(ll tim){
	int l=0,r=n,mid;
	for(;l<r;){
		mid=(l+r+1)>>1;
		if(x[mid]<=tim)
			l=mid;
		else
			r=mid-1;
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&tp,&T);
	for(;T--;){
		scanf("%lld%lld",&n,&q);
		ll mx=0;
		for(int i=1;i<=n;++i){
			scanf("%lld",&a[i]);
			mx=max(mx,a[i]);
		}
		for(int i=1;i<=n;++i)
			scanf("%lld",&x[i]);
		if(n<=2000&&q<=2000){//[1,9]
			for(int t1=1;t1<=q;++t1){
				scanf("%lld%lld%lld",&st,&y,&tim);
				ll pos=n+1,fx=1,cnt=0,lst=y,lx=0;
				for(int i=1;i<=n;++i){
					if(x[i]>=y){
						pos=i;
						break;
					}
				}
				int lf=pos-1,rt=pos;
				for(;pos<=n&&pos&&cnt<=n;){
					tim-=labs(x[pos]-lst);
					if(tim<0)
						break;
					if(a[pos]<=st){
						lx=0,st+=a[pos],lst=x[pos],cnt++;
						if(fx==1)
							rt++,pos=rt;
						else
							lf--,pos=lf;
					}
					else{
						lst=x[pos],lx++;
						if(lx==2)
							break;
						if(fx==1)
							fx=-1,pos=lf;
						else
							fx=1,pos=rt;
					}
				}
				printf("%lld",st);
				if(t1<q)
					printf(" ");
			}
			printf("\n");
			continue;
		}
		if(mx<=30){//[10,12]
			for(int i=1;i<=n;++i)
				pre[i]=pre[i-1]+a[i];
			for(int t1=1;t1<=q;++t1){
				scanf("%lld%lld%lld",&st,&y,&tim);
				ll pos=find(y),fx=1,cnt=0,lst=y,lx=0,lf=pos-1,rt=pos;
				for(;pos<=n&&pos&&cnt<=n&&st<mx;){
					tim-=labs(x[pos]-lst);
					if(tim<0)
						break;
					if(a[pos]<=st){
						lx=0;
						st+=a[pos],lst=x[pos],cnt++;
						if(fx==1)
							rt++,pos=rt;
						else
							lf--,pos=lf;
					}
					else{
						lst=x[pos],lx++;
						if(lx==2)
							break;
						if(fx==1)
							fx=-1,pos=lf;
						else
							fx=1,pos=rt;
					}
				}
				if(fx==1&&rt<=n&&!lx){
					int l=rt,r=n,mid;
					for(;l<r;){
						mid=(l+r+1)>>1;
						if(x[mid]-lst<=tim)
							l=mid;
						else
							r=mid-1;
					}
					if(x[l]-lst<=tim)
						st+=(pre[l]-pre[pos-1]);
				}
				else if(fx==-1&&lf>=1&&!lx){
					int l=1,r=lf,mid;
					for(;l<r;){
						mid=(l+r)>>1;
						if(lst-x[mid]<=tim)
							r=mid;
						else
							l=mid+1;
					}
					if(lst-x[l]<=tim)
						st+=(pre[pos]-pre[l-1]);
				}
				printf("%lld",st);
				if(t1<q)
					printf(" ");
			}
			printf("\n");
			continue;
		}
		if(tp>=15&&tp<=17){
			for(int i=1;i<=n;++i){
				pre[i]=pre[i-1]+a[i];
				rp[i]=max(rp[i-1],a[i]-pre[i-1]);
			}
			for(int t1=1;t1<=q;++t1){
				scanf("%lld%lld%lld",&st,&y,&tim);
				int pos1=find2(y+tim);
				int l=0,r=n,mid;
				for(;l<r;){
					mid=(l+r+1)>>1;
					if(rp[mid]<=st)
						l=mid;
					else
						r=mid-1;
				}
				printf("%lld",st+pre[min(l,pos1)]);
				if(t1<q)
					printf(" ");
			}
			printf("\n");
			continue;
		}
		
	}
	return 0;
}
