#include <bits/stdc++.h>
using namespace std;
#define int long long
struct node{
	int a,x;
}a[500010];
int l[500010],r[500010];
int n,q;
int find(int x){
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(a[mid].x<x){
			l=mid+1;
		}
		else{
			r=mid-1;
			ans=mid;
		}
	}
	return ans;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;++i){
			scanf("%lld",&a[i].a);
		}
		for(int i=1;i<=n;++i){
			scanf("%lld",&a[i].x);
		}
		while(q--){
			for(int i=1;i<=n;++i){
				r[i]=i+1;
				l[i]=i-1;
			}
			int b,y,tim;
			scanf("%lld%lld%lld",&b,&y,&tim);
			if(y>=a[n].x){
				printf("%lld ",b);
				continue;
			}
			int p=find(y);
			if(a[p].x-y>tim){
				printf("%lld ",b);
				continue;
			}
			int tow=0;//0:ÏòÓÒ 1£ºÏò×ó 
			tim-=(a[p].x-y);
			y=p;
			if(b<a[y].a){
				tim-=(a[y].x-a[l[y]].x);
				y=l[y];
				tow^=1;
			}
			int lb=0,rb=0;
			while(tim>=0&&(1<=y&&y<=n)){
				if(b>=a[y].a){
					b+=a[y].a;
					r[l[y]]=r[y];
					l[r[y]]=l[y];
				}
				else{
					if(tow==0&&rb==b){
						break;
					}
					if(tow==0){
						rb=b;
					}
					if(tow==1&&lb==b){
						break;
					}
					if(tow==1){
						lb=b;
					}
					tow^=1;
				}
				if(tow==0){
					y=r[y];
					tim-=(a[r[y]].x-a[y].x);
				}
				else{
					y=l[y];
					tim-=(a[y].x-a[l[y]].x);
				}
			}
			printf("%lld ",b);
		}
		putchar('\n');
	}
	return 0;
}
