#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int const N=200010;
int c,t;
int n,q;
ll a[N],b[N];
ll res;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	int u,v,w,r;
	scanf("%d %d",&c,&t);
	for (int x=1;x<=t;x++){
		scanf("%d %d",&n,&q);
		for (int i=1;i<n;i++){
			scanf("%d %d",&u,&v);
			
		}
		for (int i=1;i<=n;i++) scanf("%lld %lld",&a[i],&b[i]);
		for (int p=1;p<=q;p++){
			scanf("%d %d",&w,&r);
			sort(a+1,a+n+1);res=0;
			for (int i=1;i<=n-w;i++) {
				res+=a[i];
			}
			printf("%d ",res);
		}
		printf("\n");
	}
	
	return 0;
} 
