#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5,INF=2e9;
#define ll long long
const ll inf=2e18;
int c,T;
int a,b,lim;
ll ans;
void hdl(int y){
//	printf("hdl %d\n",y);
	int z=lim/y;
	int l=0,r=INF;
	while(l<r){
		int mid=(l+r)/2;
		if(1ll*y*mid>=b)r=mid;
		else l=mid+1;
	}
//	printf("%d %d\n",z,l);
	ans=min(ans,1ll*l*(1ll*l+z)*y);
}
void solve(){
	scanf("%d%d",&a,&b);
	if(a<b)swap(a,b);
	if(a==b){
		printf("%d\n",a);
		return;
	}
	ans=inf; 
	lim=a-b;
	int len=sqrt(lim);
	for(int y=1;y<=len;y++){
		if(lim%y!=0)continue;
		hdl(y);
		hdl(lim/y);
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		solve();
	}
	return 0;
}