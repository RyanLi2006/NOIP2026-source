#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=5e5+7;
int a[maxn],x[maxn];
int f[maxn][2];
int ff[maxn];
int get(int x,int d,int i){
	if(ff[x]!=i){
		ff[x]=i;f[x][0]=f[x][1]=x;
	}
	if(f[x][d]==x)return x;
	return f[x][d]=get(f[x][d],d,i);
}
void merge(int a,int b,int d,int i){
	a=get(a,d,i);b=get(b,d,i);
	f[a][d]=b;
}
int main(){
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		int n,q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			f[i][0]=f[i][1]=i;
			ff[i]=0;
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
		}
		for(int i=1;i<=q;i++){
			ll b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			if(y>x[n]){
				printf("%lld ",b);
				continue;
			}
			int l=lower_bound(x+1,x+n+1,y)-(x+1)+1;
			bool d=1;
			ll num=0,m=n;
			while(1){
				if(l<1||(b<a[get(l,1,i)]&&b<a[(get(l-1,0,i))]))break;
				if(num>r||m==0||(y<x[1]&&d==0)||(y>x[n]&&d==1))break;
				if(d==1){
					if(get(l,d,i)!=l){
						l=get(l,d,i);
						continue;
					}
					num+=abs(x[l]-y);
					y=x[l];
					if(num>r)break;
					if(a[l]<=b){
						b+=a[l];
						merge(l,l+1,d,i);
						merge(l,l-1,!d,i);
						l=get(l,d,i);m--;
					}else {
						d=!d;
						l--;
					}
				}else {
					if(get(l,d,i)!=l){
						l=get(l,d,i);
						continue;
					}
					num+=abs(y-x[l]);
					y=x[l];
					if(num>r)break;
					if(a[l]<=b){
						b+=a[l];
						merge(l,l-1,d,i);
						merge(l,l-1,!d,i);
						l=get(l,d,i);
						m--;
					}else {
						d=!d;
						l++;
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
