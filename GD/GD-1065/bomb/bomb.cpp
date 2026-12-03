#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6+10;
ll _,T,n,q,a[N],b[N],x,y,answer[N];
struct Node{
	ll x,y;
}e[N];
bool check(ll x,ll k){
	ll l=0,r=0;
	for(int i=1;i<n;i++){
		if(b[i]>x&&b[i+1]>x&&a[i]+a[i+1]>x){
			if(!l)l=r=i+1;
			else r=i;
		}
	}
	ll len=0;
	if(l)len=r-l+1;
	return (len<=k);
}
void solve(ll x,ll y,ll tl,ll tr){
	if(tl==tr){
		for(int i=x;i<=y;i++){
			answer[i]=tl;
		}
		return ;
	}
	ll sol=(x+y)>>1;
	ll l=tl,r=tr,mid=0,ans=0;
	while(l<=r){
		mid=(l+r)>>1;
		if(check(mid,sol)){
			ans=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	answer[sol]=ans;
	if(x<sol)solve(x,sol-1,ans,tr);
	if(sol<y)solve(sol+1,y,tl,ans);
} 
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout); 
	cin>>_>>T;
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&b[i]);
		for(int i=1;i<n;i++)scanf("%lld%lld",&e[i].x,&e[i].y);
		solve(0,n,0,3000000000);
		for(int i=1;i<=q;i++){
			scanf("%lld%lld",&x,&y);
			x=min(x,n);
			printf("%lld",answer[x]);
			if(i<q)putchar(' ');
		}
		puts("");
	}
	return 0;
}
