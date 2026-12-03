#include<bits/stdc++.h>
using namespace std;
long long x[500010],y[500010];
int n,__;
int vis[500010];
long long a,b,c;
long long l,r;
int f=0;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cc,_;
	cin>>cc>>_;
	while(_--){
		cin>>n>>__;
		for(int i=1;i<=n;i++)scanf("%lld",&y[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		x[0]=-2e18;
		y[0]=2e18;
		x[n+1]=2e18;
		y[n+1]=2e18;
		while(__--){
			scanf("%lld%lld%lld",&a,&b,&c);
			r=lower_bound(x+1,x+1+n,b)-x;
			l=r-1;
			f=0;
			while(c){
				if(y[l]>a&&y[r]>a)break;
				if(f==0){
					c-=x[r]-b;
					if(c<0)break;
					b=x[r];
					if(y[r]>a){
						f^=1;
					}else{
						a+=y[r];
						r++;
					}
				}else{
					c-=b-x[l];
					if(c<0)break;
					b=x[l];
					if(y[l]>a){
						f^=1;
					}else{
						a+=y[l];
						l--;
					}
				}
			}
			printf("%lld ",a);
		}
		printf("\n");
	}
	return 0;
}
