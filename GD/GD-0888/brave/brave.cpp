#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int id,t;
ll n,q,b,y,ti,f,fff;
struct qqq{
	ll x,w; 
}a[600001];
bool ck(qqq aa,qqq bb){
	return aa.w<bb.w;
}
ll rb(ll xx){
	int lx=0,rx=n,mid,anss;
	if(xx>=a[n-1].w){
		return -1;
	}
	while(lx<=rx){
		mid=(1ll*lx+rx)/2;
		if(a[mid].w>xx){
			anss=mid;
			rx=mid-1;
		}else{
			lx=mid+1;
		}
	}
	return anss;
}
ll lb(ll xx){
	int lx=0,rx=n,mid,anss;
	if(xx<=a[0].w){
		return -1;
	}
	while(lx<=rx){
		mid=(1ll*lx+rx)/2;
		if(a[mid].w<xx){
			anss=mid;
			lx=mid+1;
		}else{
			rx=mid-1;
		}
	}
	return anss;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&id,&t);
	if(id==18||id==19){
		while(t--){
			scanf("%lld %lld",&n,&q);
			map<ll,ll,greater<ll> >mp; 
			vector< vector<ll> >fa(n+3);
			for(int i=0;i<n;i++)scanf("%lld",&a[i].x);
			for(int i=0;i<n;i++)scanf("%lld",&a[i].w);
			sort(a,a+n,ck);
			q--;
			scanf("%lld %lld %lld",&b,&y,&ti);
			ll l,r,now;
			r=rb(y);
			if(r==-1){
				printf("%lld ",b);
				continue;
			}
			l=r-1;
			ti-=a[r].w-y;
			y=a[r].w;
			now=r;
			f=1;
			ll sl=l,sr=r,ff=0;
			while(ti>=0){
				if(b>=a[now].x){
					b+=a[now].x;
					if(f) r++;
					else l--;
				}else{
					f^=1;
				}
				if(f){
					r=rb(y);
					if(r==-1)break;
					ti-=a[r].w-y;
					y=a[r].w;
					now=r;
				}else{
					l=lb(y);
					if(l==-1)break;
					ti-=a[l].w-y;
					y=a[l].w;
					now=l;
				}
				if(sl==l&&sr==r){
					if(ff){
						break;
					}else{
						ff=1;
					}
				}else{
					sl=l;
					sr=r;
					ff=0;
				}
				mp[ti]=now;
				fa[now].emplace_back(l);
				fa[now].emplace_back(r);
				fa[now].emplace_back(b);
				fa[now].emplace_back(ti);
			}
			printf("%lld ",b);
			while(q--){
				scanf("%lld %lld %lld",&b,&y,&ti);
				ll zhong;
				zhong=(*mp.lower_bound(ti)).second;
				l=fa[zhong][0];
				r=fa[zhong][1];
				b=fa[zhong][2];
				ti=fa[zhong][3];
				while(ti>=0){
					if(b>=a[now].x){
						b+=a[now].x;
						if(f) r++;
						else l--;
					}else{
						f^=1;
					}
					if(f){
						r=rb(y);
						if(r==-1)break;
						ti-=a[r].w-y;
						y=a[r].w;
						now=r;
					}else{
						l=lb(y);
						if(l==-1)break;
						ti-=a[l].w-y;
						y=a[l].w;
						now=l;
					}
					if(sl==l&&sr==r){
						if(ff){
							break;
						}else{
							ff=1;
						}
					}else{
						sl=l;
						sr=r;
						ff=0;
					}
					mp[ti]=now;
					fa[now].emplace_back(l);
					fa[now].emplace_back(r);
					fa[now].emplace_back(b);
					fa[now].emplace_back(ti);
				}
				printf("%lld ",b);
			}
			printf("\n");
		}
		return 0;
	}
	while(t--){
		scanf("%lld %lld",&n,&q);
		for(int i=0;i<n;i++)scanf("%lld",&a[i].x);
		for(int i=0;i<n;i++)scanf("%lld",&a[i].w);
		sort(a,a+n,ck);
		while(q--){
			scanf("%lld %lld %lld",&b,&y,&ti);
			ll l,r,now;
			r=rb(y);
			if(r==-1){
				printf("%lld ",b);
				continue;
			}
			l=r-1;
			ti-=a[r].w-y;
			y=a[r].w;
			now=r;
			f=1;
			ll sl=l,sr=r,ff=0;
			while(ti>=0){
				if(b>=a[now].x){
					b+=a[now].x;
					if(f) r++;
					else l--;
				}else{
					f^=1;
				}
				if(f){
					r=rb(y);
					if(r==-1)break;
					ti-=a[r].w-y;
					y=a[r].w;
					now=r;
				}else{
					l=lb(y);
					if(l==-1)break;
					ti-=a[l].w-y;
					y=a[l].w;
					now=l;
				}
				if(sl==l&&sr==r){
					if(ff){
						break;
					}else{
						ff=1;
					}
				}else{
					sl=l;
					sr=r;
					ff=0;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
