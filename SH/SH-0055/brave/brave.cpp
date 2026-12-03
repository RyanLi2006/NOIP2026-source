#include<bits/stdc++.h>
using namespace std;
void file(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
}
#define ll long long
#define N 500005
ll a[N],x[N],s[N],res[N];
struct Query{ll b,y,t,id;}q[N];
bool cmp(const Query&a,const Query&b){return a.y<b.y;};
int c,T,n,nQ;
void solve_bf(){
	int u=0;
	for(int iQ=1;iQ<=nQ;iQ++){
//		printf("// now running question no.%d\n",q[iQ].id);
		ll b=q[iQ].b,y=q[iQ].y,t=q[iQ].t;
		while(u<n&&x[u+1]<y)++u;
		int l=u,r=u+1;
		int v=u+1,dir=1;
		bool flagp=0,flagm=0;
		while(t&&(l>=1||r<=n)){
			if(dir==1){
				t-=x[r]-x[v];
				if(t<0){
					res[q[iQ].id]=b;
//					printf("// b=%lld\n",b);
					break;
				}
				if(y==x[v])y=x[r];
				v=r;
				while(v<=n&&b+s[v-1]-s[r-1]>=a[v]&&x[v]-y<=t)++v;
				b+=s[v-1]-s[r-1];
				t-=x[v]-y;
				r=v;
				y=x[v];
				dir=-1;
				if(t<0){
					res[q[iQ].id]=b;
//					printf("// b=%lld\n",b);
					break;
				}
				if(r==v){
					if(!flagp)flagp=1;
					else if(flagm){
						res[q[iQ].id]=b;
//						printf("// b=%lld\n",b);
						break;
					}
				}
				else flagp=0;
			}
			else{
				t-=x[v]-x[l];
				if(t<0){
					res[q[iQ].id]=b;
//					printf("// b=%lld\n",b);
					break;
				}
				if(y==x[v])y=x[l];
				v=l;
				while(v>=1&&b+s[l]-s[v]>=a[v]&&y-x[v]<=t)--v;
				b+=s[l]-s[v];
				t-=y-x[v];
				l=v;
				y=x[v];
				dir=1;
				if(t<0){
					res[q[iQ].id]=b;
//					printf("// b=%lld\n",b);
					break;
				}
				if(l==v){
					if(!flagm)flagm=1;
					else if(flagp){
						res[q[iQ].id]=b;
//						printf("// b=%lld\n",b);
						break;
					}
				}
				else flagm=0;
			}
		}
		res[q[iQ].id]=b;
	}
	for(int i=1;i<=nQ;i++)printf("%lld ",res[i]);
	puts("");
//	if(res[3]==666432982){
//		printf("input: %d\n",t);
//	} 
}
bool vst[N];
void solve_A(){
	int u=0;
	for(int iQ=1;iQ<=nQ;iQ++){
//		printf("// now running question no.%d\n",q[iQ].id);
		ll b=q[iQ].b,y=q[iQ].y,t=q[iQ].t;
		while(u<n&&x[u+1]<y)++u;
//		printf("// u=%d\n",u);
		int v=u+1,dir=1;
		while(t>=0){
			if(y==x[v]){
//				printf("// b=%lld y=%lld v=%d\n",b,y,v);
				if(b>=a[v]){
					if(!vst[v]){
						b+=a[v];
						vst[v]=1;
					}
				}
				else dir=-dir;
				v+=dir;
			}
			--t;
			y+=dir;
		}
		for(int i=1;i<=n;i++)vst[i]=0;
		res[q[iQ].id]=b;
	}
	for(int i=1;i<=nQ;i++)printf("%lld ",res[i]);
	puts("");
}
int main(){
	file();
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&nQ);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		for(int i=1;i<=nQ;i++){
			scanf("%lld%lld%lld",&q[i].b,&q[i].y,&q[i].t);
			q[i].id=i;
		}
		x[n+1]=1e16;
		x[0]=-1e16;
		a[0]=a[n+1]=1e15;
		for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
		sort(q+1,q+1+nQ,cmp);
		if(c<=2||(c>=4&&c<=6))solve_A();
		else solve_bf();
	}
	return 0;
}
