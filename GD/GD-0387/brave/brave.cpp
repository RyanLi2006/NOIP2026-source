#include<bits/stdc++.h>
#define ll long long
#define f(i,a,b) for(int i=(a);i<=(b);i++)
#define ff(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
int c,rk,n,q,a[500005],x[500005],y;
ll b,r;
void SoLvE(){
	scanf("%lld%d%lld",&b,&y,&r);
	int L,R=1;
	while(R<=n&&x[R]<y) R++;
	L=R-1;
	bool ifmoved=false;
	while(true){
		ifmoved=false;
		while(R<=n){
			r-=x[R]-y,y=x[R];
			if(r>=0&&b>=a[R]) b+=a[R++],ifmoved=true;
			else break;
		}
		if(r<=0||R>n){
			printf("%lld ",b);
			return ;
		}
		while(L){
			r-=y-x[L],y=x[L];
			if(r>=0&&b>=a[L]) b+=a[L--],ifmoved=true;
			else break;
		}
		if(r<=0||L==0||!ifmoved){
			printf("%lld ",b);
			return ;
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&rk);
	while(rk--){
		scanf("%d%d",&n,&q);
		f(i,1,n) scanf("%d",&a[i]);
		f(i,1,n) scanf("%d",&x[i]);
		while(q--) SoLvE();
		printf("\n");
	}
	return 0;
}
