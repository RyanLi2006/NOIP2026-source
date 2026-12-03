#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
struct qwe{
	ll ai;
	ll xi;
}a[N];
int c,T,n,q,vis[N],li,ri;
ll cha[N];
int fin(ll x){
	int l=1,r=n,mid=(l+r)/2,ans=0;
	while(l<=r){
		if(a[mid].xi>x){
			r=mid-1;
		}else{
			ans=mid;
			l=mid+1;
		}
	}
	return ans;
}
int fid(ll x){
	int l=1,r=n,mid=(l+r)/2,ans=0;
	while(l<=r){
		if(cha[mid]>x){
			r=mid-1;
		}else{
			ans=mid;
			l=mid+1;
		}
	}
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	if(c<=6 && c!=3){
		while(T--){
			scanf("%d%d",&n,&q);
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i].ai);
				vis[i]=0;
			}
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i].xi);
			}
			while(q--){
				ll b,y,r;
				bool cun=true;
				scanf("%lld%lld%lld",&b,&y,&r);
				for(int i=1;i<=n;i++){
					if(a[i].xi>y){
						r=r-a[i].xi+y;
						ri=i;
						li=i-1;
						cun=false;
						break;
					}
				}
				if(cun){
					printf("%lld ",b);
					continue;
				}
				int t=1;
				bool f=true;
				while(r>=0 && f){
					if(t){
						if(a[ri].ai>b){
							r=r-a[ri].xi+a[li].xi;
							t=1-t;
							if(vis[ri]){
								f=false;
								break;
							}
							vis[ri]=1;
						}else{
							b+=a[ri].ai;
							if(ri+1>n){
								f=false;
								break;
							}else{
								r=r-a[ri+1].xi+a[ri].xi;
								ri++;
							}
						}
					}else{
						if(a[li].ai>b){
							r=r-a[ri].xi+a[li].xi;
							t=1-t;
							if(vis[li]){
								f=false;
								break;
							}
							vis[li]=1;
						}else{
							b+=a[li].ai;
							if(li-1<1){
								f=false;
								break;
							}else{
								r=r-a[li].xi+a[li-1].xi;
								li--;
							}
						}
					}
				}
				printf("%lld ",b);
			}
			printf("\n");
		}
	}else if(c==3 || c==10 || c==11 || c==12){
		ll zong[N]={0};
		while(T--){
			scanf("%d%d",&n,&q);
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i].ai);
				zong[i]=zong[i-1]+a[i].ai;
				vis[i]=0;
			}
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i].xi);
			}
			while(q--){
				ll b,y,r;
				bool cun=true;
				scanf("%lld%lld%lld",&b,&y,&r);
				for(int i=1;i<=n;i++){
					if(a[i].xi>y){
						r=r-a[i].xi+y;
						ri=i;
						li=i-1;
						cun=false;
						break;
					}
				}
				if(cun){
					printf("%lld ",b);
					continue;
				}
				int t=1;
				bool f=true;
				while(r>=0 && f){
					if(t){
						if(a[ri].ai>b){
							r=r-a[ri].xi+a[li].xi;
							t=1-t;
							if(vis[ri]){
								f=false;
								break;
							}
							vis[ri]=1;
						}else{
							b+=a[ri].ai;
							if(ri+1>n){
								f=false;
								break;
							}else{
								r=r-a[ri+1].xi+a[ri].xi;
								ri++;
							}
						}
					}else{
						if(a[li].ai>b){
							r=r-a[ri].xi+a[li].xi;
							t=1-t;
							if(vis[li]){
								f=false;
								break;
							}
							vis[li]=1;
						}else{
							b+=a[li].ai;
							if(li-1<1){
								f=false;
								break;
							}else{
								r=r-a[li].xi+a[li-1].xi;
								li--;
							}
						}
					}
					if(f==false){
						break;
					}
					if(b>=30){
						if(t){
							if(a[ri].xi+r>=a[n].xi){
								b=b+zong[n]-zong[ri-1];
							}else{
								int id=fin(a[ri].xi+r);
								b=b+zong[id]-zong[ri-1];
							}
						}else{
							if(a[li].xi-r<=a[1].xi){
								b=b+zong[li];
							}else{
								int id=fin(a[li].xi-r);
								b=b+zong[li]-zong[id];
								if(a[id].xi==a[li].xi-r){
									b+=a[id].ai;
								}
							}
						}
						break;
					}
				}
				printf("%lld ",b);
			}
			printf("\n");
		}
	}else if(c<=17 && c>=15){
		ll zong[N]={0};
		while(T--){
			scanf("%d%d",&n,&q);
			cha[0]=0;
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i].ai);
				cha[i]=max(cha[i-1],a[i].ai-zong[i-1]);
				zong[i]=zong[i-1]+a[i].ai;
				vis[i]=0;
			}
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i].xi);
			}
			while(q--){
				ll b,y,r;
				bool cun=true;
				scanf("%lld%lld%lld",&b,&y,&r);
				r=r-a[1].xi+y;
				int t=1;
				bool f=true;
				int id=fin(a[1].xi+r);
				id=min(id,fid(b));
				b=b+zong[id];
				printf("%lld ",b);
			}
			printf("\n");
		}
	}else{
		while(T--){
			scanf("%d%d",&n,&q);
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i].ai);
				vis[i]=0;
			}
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i].xi);
			}
			while(q--){
				ll b,y,r;
				bool cun=true;
				scanf("%lld%lld%lld",&b,&y,&r);
				for(int i=1;i<=n;i++){
					if(a[i].xi>y){
						r=r-a[i].xi+y;
						ri=i;
						li=i-1;
						cun=false;
						break;
					}
				}
				if(cun){
					printf("%lld ",b);
					continue;
				}
				int t=1;
				bool f=true;
				while(r>=0 && f){
					if(t){
						if(a[ri].ai>b){
							r=r-a[ri].xi+a[li].xi;
							t=1-t;
							if(vis[ri]){
								f=false;
								break;
							}
							vis[ri]=1;
						}else{
							b+=a[ri].ai;
							if(ri+1>n){
								f=false;
								break;
							}else{
								r=r-a[ri+1].xi+a[ri].xi;
								ri++;
							}
						}
					}else{
						if(a[li].ai>b){
							r=r-a[ri].xi+a[li].xi;
							t=1-t;
							if(vis[li]){
								f=false;
								break;
							}
							vis[li]=1;
						}else{
							b+=a[li].ai;
							if(li-1<1){
								f=false;
								break;
							}else{
								r=r-a[li].xi+a[li-1].xi;
								li--;
							}
						}
					}
				}
				printf("%lld ",b);
			}
			printf("\n");
		}
	}
	return 0;
}
