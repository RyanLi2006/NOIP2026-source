#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
long long a[N],b[N];
int e[N],ne[N],h[N],idx;
long long mi;
void add(int a,int b){
	e[idx]=b,ne[idx]=h[a],h[a]=idx++;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
	int id,t;
	scanf("%d%d",&id,&t);
	while(t--){
		int n,q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld%lld",&a[i],&b[i]);
			h[i]=-1;
		}
		sort(a+1,a+n+1);
		idx=0;
		for(int i=1;i<n;i++){
			int x,y;
			scanf("%d%d",&x,&y);
			add(x,y);
			add(y,x);
		}
		while(q--){
			int w,r;
			scanf("%d%d",&w,&r);
			printf("%lld\n",a[max(0,n-w-r)]);
		}
	}
	return 0;
}
