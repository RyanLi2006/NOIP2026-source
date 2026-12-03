#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+100;
ll a[N],b[N];
int n,q;
void work(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	for(int i=1;i<=n;i++)scanf("%lld",&b[i]);
	for(int i=1;i<=q;i++){
		ll bx,y,r;
		scanf("%lld%lld%lld",&bx,&y,&r);
		int st=upper_bound(b+1,b+n+1,y)-b;
		int to;
		for(to=st;to<=n;to++){
			if(b[to]-y>r)break;
			r-=b[to]-y;
			y=b[to];
			if(a[to]>bx)break;
			bx+=a[to];
		}
		if(to==n+1){
			printf("%lld ",bx);
			continue;
		}else if(b[to]-y>r){
			printf("%lld ",bx);
			continue;
		}else{
			for(to=st-1;to>=1;to--){
				if(y-b[to]>r)break;
				r-=y-b[to];
				y=b[to];
				if(a[to]>bx)break;
				bx+=a[to];
			}
			printf("%lld ",bx);
		}
	}
	puts("");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		work();
	}
	return 0;
}
/*
*/
