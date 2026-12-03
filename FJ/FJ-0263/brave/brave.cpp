#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll const N=6e5+5;
ll op,t;
ll n,q;
ll a[N],z[N];
ll b,y,s,c;
ll la,nx;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&op,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&z[i]);
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&s);
			c=1;
			ll l=1,r=n;
			while(l<r){
				ll mid=(l+r)>>1;
				if(z[mid]>=y){
					r=mid;
				}else{
					l=mid+1;
				}
			}
			if(y>z[n]){
				printf("%lld ",b);
				continue;
			}
			l--;
			la=nx=0;
			while(s>0){
				if(c){
					if(r>n) break;
					if(s>=z[r]-y){
						s-=z[r]-y;
						y=z[r];
						if(a[r]<=b){
							b+=a[r++];
						}else{
							if(nx==r) break;
							nx=r;
							c=0;
						}
					}else{
						break;
					}
				}else{
					if(l<1) break;
					if(s>=y-z[l]){
						s-=y-z[l];
						y=z[l];
						if(a[l]<=b){
							b+=a[l--];
						}else{
							if(la==l) break;
							la=l;
							c=1;
						}
					}else{
						break;
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
// 2026-11-28 10:23		1.0 发现不是永久删去...... 
/*
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll const N=6e5+5;
ll op,t;
ll n,q;
struct node{
	ll ls,nx,z,w;
}m[N],_m[N];
ll b,y,r,c;
ll head,least;
bool vis[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&op,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			_m[i].ls=i-1;
			_m[i].nx=i+1;
		}
		head=1,least=n;
		_m[n].nx=0;
		for(int i=1;i<=n;i++) scanf("%lld",&_m[i].w);
		for(int i=1;i<=n;i++) scanf("%lld",&_m[i].z);
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&r);
			memset(vis,0,sizeof(vis));
			for(int i=1;i<=n;i++){
				m[i].ls=_m[i].ls;
				m[i].nx=_m[i].nx;
				m[i].w=_m[i].w;
				m[i].z=_m[i].z;
			}
			ll i=least;
			for(int poi=head;poi;poi=m[poi].nx){
				if(m[poi].z>y){
					i=poi;
					break;
				}
			}
			c=1;
			while(r>0){
				if(c){
					if(m[i].z>y){
						if(m[i].z-y<=r){
							r=r-m[i].z+y;
							y=m[i].z;
							if(b>=m[i].w){
								b+=m[i].w;
								if(head==i){
									head=m[i].nx;
								}else{
									m[m[i].ls].nx=m[i].nx;
								}
								if(least==i){
									least=m[i].ls;
								}else{
									m[m[i].nx].ls=m[i].ls;
								}
								if(i!=least) i=m[i].nx;
								else break;
							}else{
								if(vis[i]){
									break;
								}
								vis[i]=1;
								c=0;
							}
						}else{
							break;
						}
					}else{
						break;
					}
				}else{
					if(m[i].ls!=0){
						if(y-m[m[i].ls].z<=r){
							r=r+m[m[i].ls].z-y;
							y=m[m[i].ls].z;
							if(b>=m[m[i].ls].w){
								b+=m[m[i].ls].w;
								if(head==m[i].ls){
									head=m[m[i].ls].nx;
								}else{
									m[m[m[i].ls].ls].nx=m[m[i].ls].nx;
								}
								m[i].ls=m[m[i].ls].ls;
								if(i==head) break;
							}else{
								if(vis[m[i].ls]){
									break;
								}
								vis[m[i].ls]=1;
								c=1;
							}
						}else{
							break;
						}
					}else{
						break;
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
*/
// 2026-11-28 12:52		2.0 希望赶出来的分不会低于上一个 
