#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,b,y,d,vis[500010];
long long r;
struct monster{
	int a,x;
}m[500010];
bool cmp(monster xa,monster xb){
	return xa.x<xb.x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%d",&m[i].a);
		for(int i=1;i<=n;i++)scanf("%d",&m[i].x);
		sort(m+1,m+n+1,cmp);
		while(q--){
			for(int i=0;i<=n+2;i++)vis[i]=0;
			scanf("%lld%d%lld",&b,&y,&r);
			if(y<m[1].x)d=0;
			else if(y>m[n].x)d=n; 
			else{
				int l=1,r=n,mid;
				while(l<r-1){  //用二分找出勇者前面一个怪物的坐标,用d记录 
					mid=(l+r)/2;
					if(y>m[mid].x){
						l=mid;
					}
					else{
						r=mid;
					}
				}
				d=l;
			}
			if(d>=n||r<m[d+1].x-y){
				printf("%lld ",b);
			}
			else{
				d++;
				r-=abs(m[d].x-y);
				int now;
				if(m[d].a>b){
					now=-1;
				}
				else{
					now=1;
					b+=m[d].a;
					vis[d]=1;   //勇者先走到最近的怪物处 
				}
				while(r>0){
					if(d+now>n||d+now<1)break;
					if(abs(m[d+now].x-m[d].x)<r)break;
					r-=abs(m[d+now].x-m[d].x);
					d+=now;
					if(vis[d]==0){
						if(m[d].a>b){
							now=0-now;
						}
						else{
							vis[d]=1;
							b+=m[d].a;
						}
					}	
				}
				printf("%lld ",b);
			}
		}
		printf("\n");
	}
	return 0;
}
