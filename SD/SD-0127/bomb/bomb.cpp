#include<bits/stdc++.h>
using namespace std;
const int N=4e5+5;
int fa[N];
int ans[N],tot=0;
int w,r;
int head[N],nex[N],pro[N],cnt=-1;
struct node{
	int a,b,id;
}a[N];
void ll(int x,int y){
	pro[++cnt]=y;
	nex[cnt]=head[x];
	head[x]=cnt;
}
bool cmp(node x,node y){
	return x.b>y.b;
} 
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	scanf("%d %d",&c,&T);
	while(T--){
		int n,q;
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;i++){
			head[i]=-1;
		}
		bool flag=1;
		for(int i=1;i<n;i++){
			scanf("%d %d",&a[i].a,&a[i].b);
			if(a[i].a!=a[i].b){
				flag=0;
			}
			a[i].id=i;
		}
		for(int i=1;i<=n;i++){
			int x,y;
			scanf("%d %d",&x,&y);
			ll(x,y);
			ll(y,x);
		}
		while(q--){
			scanf("%d %d",&w,&r);
			int len=w+r;
			int ans=0;
//			printf("%d %d",len,n+1);
			for(int i=min(len,n+1);i<=n;i++){
				ans=max(ans,min(a[i].a,a[i].b));
			}
			printf("%lld ",ans);
		}
	}
	return 0;
} 
