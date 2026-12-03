#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
long long a[500005],s[500006],ans[500005],res[500005];
long long x[500005],l[50005],r[50005];
int vis[2005];
struct node{
	long long bb,yy,rr;
	int id;
}m[500005];
bool cmp(node p,node q){
	return p.bb<q.bb; 
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			s[i]=s[i-1]+a[i];	
			ans[i]=a[i]-s[i-1];
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		if(c<=14){
			while(q--){
				for(int i=1;i<=n;i++){
					vis[i]=0;
					l[i]=i-1,r[i]=i+1;	
				}
				long long b,y,R;
				scanf("%lld%lld%lld",&b,&y,&R);
				if(y>x[n]){
					printf("%lld ",b);
					continue;
				} 
				int dx=1;
				int pos=upper_bound(x+1,x+n+1,y)-x;
				while(abs(x[pos]-y)<=R){
					if(pos==0||pos==n+1) break;
					R-=abs(x[pos]-y);
					if(b>=a[pos]){
						b+=a[pos];
						int ll=l[pos],rr=r[pos];
						l[rr]=ll,r[ll]=rr;
						y=x[pos];
						if(dx==1) pos=rr;
						else pos=ll;
					}
					else{
						vis[pos]++;
						if(vis[pos]>=2) break;
						y=x[pos];
						if(dx==1) pos=l[pos],dx=0;
						else pos=r[pos],dx=1;
					}
				}
				printf("%lld ",b); 
			}
		}
		if((c>=15&&c<=17)){
			for(int i=1;i<=q;i++){
				scanf("%lld%lld%lld",&m[i].bb,&m[i].yy,&m[i].rr);
				m[i].id=i;
			}
			sort(m+1,m+q+1,cmp);
			int pos=1;
			for(int i=1;i<=n;i++){
				while(m[pos].bb<ans[i]&&pos<=q){
					if(m[pos].yy+m[pos].rr<x[i]){
						if(m[pos].yy+m[pos].rr<x[1]) res[m[pos].id]=m[pos].bb; 
						else{
							int p=upper_bound(x+1,x+n+1,m[pos].yy+m[pos].rr)-x-1;
							res[m[pos].id]=s[p]+m[pos].bb;
						}
					}
					else res[m[pos].id]=s[i-1]+m[pos].bb;
					pos++;
				}
			}
			for(int i=pos;i<=q;i++){
				if(m[i].yy+m[i].rr<x[n]){
					int p=upper_bound(x+1,x+n+1,m[i].yy+m[i].rr)-x-1;
					res[m[i].id]=s[p]+m[i].bb;
				}
				else res[m[i].id]=s[n]+m[i].bb;
			}
			for(int i=1;i<=q;i++) printf("%lld ",res[i]);
		} 
		printf("\n");
	}
	return 0;
} 
