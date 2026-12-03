#include<bits/stdc++.h>
#define LL long long
using namespace std;
int c,t;
int n,q;
struct st{
	int a,x;
	bool hp;
}m[600005];
bool cmp(st a,st b){
	return a.x<b.x;
	}
int find(int y){
	int l=1,r=n,mid,ans;
	while(l<=r){
		mid=(l+r)/2;
		if(m[mid].x>=y){
			ans=mid;
			r=mid-1;
		}else l=mid+1;
	}
	return ans;
	}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d",&m[i].a);
		for(int i=1;i<=n;i++) scanf("%d",&m[i].x);
		sort(m+1,m+n+1,cmp);
		while(q--){
			for(int i=1;i<=n;i++) m[i].hp=1;
			int y;
			LL b,r,dr=1;
			scanf("%lld%d%lld",&b,&y,&r);
			if(y>m[n].x){
				printf("%lld ",b);
				continue;
			}
			int nxtpos=find(y);
			while(r){
				
				if(dr==1){
					if(b<m[nxtpos].a&&b<m[nxtpos-1].a){
						printf("%lld ",b);
						break;
					}
					
					if(m[nxtpos].x-y<=r){
						r-=(m[nxtpos].x-y);
						if(m[nxtpos].hp==1){
							if(b>=m[nxtpos].a){
								m[nxtpos].hp=0;
								b+=m[nxtpos].a;
								y=m[nxtpos].x; nxtpos++;
								if(nxtpos>n){
									printf("%lld ",b);
									break;
								}
							}else{
								dr=2;
								nxtpos--;
							}
						}else{
							y=nxtpos; nxtpos++;
							if(nxtpos>n){
									printf("%lld ",b);
									break;
								}
						}
						if(r==0){
							printf("%lld ",b);
							break;
						}
					}else{
						printf("%lld ",b);
						break;
					}
				}
				
				else{
					if(b<m[nxtpos].a&&b<m[nxtpos+1].a){
						printf("%lld ",b);
						break;
					}
					if(y-m[nxtpos].x<=r){
						r-=(y-m[nxtpos].x);
						if(m[nxtpos].hp==1){
							if(b>=m[nxtpos].a){
								m[nxtpos].hp=0;
								b+=m[nxtpos].a;
								y=m[nxtpos].x; nxtpos--;
								if(nxtpos<1){
									printf("%lld ",b);
									break;
								}
							}else{
								dr=1;
								nxtpos++;
							}
						}else{
							y=nxtpos; nxtpos--;
							if(nxtpos<1){
									printf("%lld ",b);
									break;
								}
						}
						if(r==0){
							printf("%lld ",b);
							break;
						}
					}else{
						printf("%lld ",b);
						break;
					}
				}
			}
		}puts("");
	}
	return 0;
}
