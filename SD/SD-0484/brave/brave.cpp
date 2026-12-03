#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int c,t,n,q;
ll a[N];
int x[N];
ll s[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
		}
		while(q--){
			int y;
			ll b,r;
			scanf("%lld%d%lld",&b,&y,&r);
			int wz1=lower_bound(x+1,x+1+n,y)-x;
			int wz2=wz1-1;
			if(wz1>n){
				printf("%lld ",b);
				continue;
			}
			int sg=y;
			bool f=0;
			while((b>=a[wz1]||b>=a[wz2])&&r>=0){
				if(r<x[wz1]-sg)break;
				r-=x[wz1]-sg;
				for(int i=wz1;i<=n;i++){
					if(b<a[i]){
						wz1=i;
						sg=x[i];
						if(r>=x[i]-sg){
							r-=x[i]-sg;
						}
						else{
							f=1;
							break;
						}
						break;
					}
					b+=a[i];
					sg=x[i];
					if(r>=x[i]-sg)r-=x[i]-sg;
					else{
						f=1;
						break;
					}
				}
				if(f||b>=a[wz1])break;
				if(r<sg-x[wz2]){
					break;
				}
				r-=sg-x[wz2];
				sg=x[wz2];
				for(int i=wz2;i>=1;i--){
					if(b<a[i]){
						wz2=i;
						if(r>=sg-x[i])r-=sg-x[i];
						else{
							f=1;
							break;
						}
						break;
					}
					b+=a[i];
					if(r>=sg-x[i])r-=sg-x[i];
					else{
						f=1;
						break;
					}
				}
				if(f||b>=a[wz2]) break;
				if(r<x[wz1]-sg)break;
				r-=x[wz1]-sg;
				sg=x[wz1];
			}
			printf("%lld ",b);
		}
		cout<<"\n";
	}
	return 0;
}
