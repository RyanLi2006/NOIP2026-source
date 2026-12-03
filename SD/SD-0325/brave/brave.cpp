#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+10;
int test,_,n,q;
ll a[N],x[N],s[N];
void solve2(){
	ll b,y,res;
	scanf("%lld%lld%lld",&b,&y,&res);
	bool flag=1;
	int l=lower_bound(x+1,x+n+1,y)-x,r=l;
	if(l>n||x[l]-y>res){
		printf("%lld",b);
		return;
	}
	res-=x[l]-y,y=x[l];
	if(a[l]>b){
		flag=0;
		l--,r--;
		if(!l||y-x[l]>res||a[l]>b){
			printf("%lld",b);
			return;
		}
		res-=y-x[l];
	}
	ll ans=b+a[l];
	y=x[l];
	for(;;){
		if(flag){
			r++;
			if(r>n||x[r]-y>res){
				printf("%lld",ans);
				return;
			}
			res-=x[r]-y;
			y=x[r];
			if(a[r]>ans){
				r--;
				flag=0;
				continue;
			}
			ans+=a[r];
		}else{
			l--;
			if(!l||y-x[l]>res){
				printf("%lld",ans);
				return;
			}
			res-=y-x[l];
			y=x[l];
			if(a[l]>ans){
				l++;
				flag=1;
				continue;
			}
			ans+=a[l];
		}
	}
	return;
}
void solve(){
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	for(int i=1;i<=n;i++){
		scanf("%lld",&x[i]);
	}
	for(;q--;){
		solve2();
		if(q)printf(" ");
	}
	printf("\n");
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&test,&_);
	for(;_--;){
		solve();
	}
	return 0;
}
