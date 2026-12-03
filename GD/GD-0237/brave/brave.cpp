#include<bits/stdc++.h>
#define int long long 
using namespace std;

int c,t,n,q;
struct node{
	int a,x;
}m[500010];

struct pl{
	int b,y,r;
}p[500010];

int fid(int x){
	int l=0,r=n+1;
	while(l+1<r){
		int mid=(l+r)/2;
		if(m[mid].x<=x) l=mid;
		else r=mid;
	}
	return l;
}

int nd[500010],s[500010];
int fed2(int x){
	int l=0,r=n+1;
	while(l+1<r){
		int mid=(l+r)/2;
		if(nd[mid]<=x) l=mid;
		else r=mid;
	}
	return l;
}



signed main( ){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) scanf("%lld",&m[i].a);
		for(int i=1;i<=n;i++) scanf("%lld",&m[i].x);
		if(c>=15&&c<=17){
			s[0]=0;
			nd[0]=-LLONG_MAX;
			for(int i=1;i<=n;i++){
				nd[i]=m[i].a-s[i-1];
				nd[i]=max(nd[i],nd[i-1]);
				s[i]=s[i-1]+m[i].a;
			}
		}
		for(int i=1;i<=q;i++){
			scanf("%lld%lld%lld",&p[i].b,&p[i].y,&p[i].r);
			if(c>=15&&c<=17){
				int x=fed2(p[i].b),y=fid(p[i].y+p[i].r);
				int ans=min(x,y);
				int ret=s[ans]+p[i].b;
				printf("%lld ",ret);
			}
			else{
				int l,r,tag=0;
				l=fid(p[i].y);r=l+1;
				while(p[i].r>0){
					if((tag==0&&r>=n+1)||(tag==1&&l<=0)||(p[i].b<m[r].a&&p[i].b<m[l].a)){
						break;
					}
					if(tag==0){
						p[i].r-=(m[r].x-p[i].y);
						p[i].y=m[r].x;
						if(r>=n+1||p[i].r<0){
							break;
						}
						if(p[i].b>=m[r].a){
							p[i].b+=m[r].a;
							r++;
						}
						else{
							tag=1;
						}
					}
					else{
						p[i].r+=(m[l].x-p[i].y);
						p[i].y=m[l].x;
						if(l<=0||p[i].r<0){
							break;
						}
						if(p[i].b>=m[l].a){
							p[i].b+=m[l].a;
							l--;
						}
						else{
							tag=0;
						}
					}
				}
				printf("%lld ",p[i].b);
			}
		}
		cout<<'\n';
		for(int i=0;i<=n;i++){
			nd[i]=0;
		}
	}
	return 0;
}
/*
0 1
5 2
5 3 4 7 9
1 4 6 8 9 
2 0 20
10 0 9
*/

