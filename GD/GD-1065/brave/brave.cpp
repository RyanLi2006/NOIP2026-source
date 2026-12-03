#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
ll _,T,n,q,s[N],x,y,z,ma[N];
struct Node{
	ll val,x;
}a[N];
struct Pro{
	ll w,x,t;
}p[N];
ll get_st(ll x){
	ll l=1,r=n,mid=0,ans=n+1;
	while(l<=r){
		mid=(l+r)>>1;
		if(a[mid].x>x){
			ans=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return ans;
}
ll solve(ll x,ll y,ll z){//x is attack , y is place , z is time
	ll l=get_st(y),r=l-1,o=0;
	z+=y-a[l-1].x;
	if(l>n)return x;
	for(int i=1;i<=n;i++){
		if(o==0){
			if(r+1>n)break;
			else if(a[r+1].x-a[r].x<=z&&a[r+1].val<=x+s[r]-s[l-1]){
				z=z-(a[r+1].x-a[r].x);
				r++;
			}
			else if(l-1<=0)break;
			else if(a[r+1].x-a[r].x+a[r+1].x-a[l-1].x<=z&&a[l-1].val<=x+s[r]-s[l-1]){
				z=z-(a[r+1].x-a[r].x+a[r+1].x-a[l-1].x);
				l--;
				o=1;
			}
			else break;
		}
		else if(o==1){
			if(l-1<=0)break;
			else if(a[l].x-a[l-1].x<=z&&a[l-1].val<=x+s[r]-s[l-1]){
				z=z-(a[l].x-a[l-1].x);
				l--;
			}
			else if(r+1>n)break;
			else if(a[l].x-a[l-1].x+a[r+1].x-a[l-1].x<=z&&a[r+1].val<=x+s[r]-s[l-1]){
				z=z-(a[l].x-a[l-1].x+a[r+1].x-a[l-1].x);
				r++;
				o=0;
			}
			else break;
		}
	}
	return x+s[r]-s[l-1];
}
bool subB(){
	for(int i=1;i<=n;i++){
		if(a[i].val>30)return 0;
	}
	return 1;
}
ll pred(ll x,ll v){
	ll l=1,r=x-1,mid=0,ans=x;
	while(l<=r){
		mid=(l+r)>>1;
		if(a[x].x-a[mid].x<=v){
			ans=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return ans;
}
ll succ(ll x,ll v){
	ll l=x+1,r=n,mid=0,ans=x;
	while(l<=r){
		mid=(l+r)>>1;
		if(a[mid].x-a[x].x<=v){
			ans=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return ans;
}
ll solveB(ll x,ll y,ll z){//x is attack , y is place , z is time
	ll l=get_st(y),r=l-1,o=0;
	z+=y-a[l-1].x;
	if(l>n)return x;
	for(int i=1;i<=30;i++){
		if(o==0){
			if(r+1>n)return x+s[r]-s[l-1];
			else if(a[r+1].x-a[r].x<=z&&a[r+1].val<=x+s[r]-s[l-1]){
				z=z-(a[r+1].x-a[r].x);
				r++;
			}
			else if(l-1<=0)return x+s[r]-s[l-1];
			else if(a[r+1].x-a[r].x+a[r+1].x-a[l-1].x<=z&&a[l-1].val<=x+s[r]-s[l-1]){
				z=z-(a[r+1].x-a[r].x+a[r+1].x-a[l-1].x);
				l--;
				o=1;
			}
			else return x+s[r]-s[l-1];
		}
		else if(o==1){
			if(l-1<=0)return x+s[r]-s[l-1];
			else if(a[l].x-a[l-1].x<=z&&a[l-1].val<=x+s[r]-s[l-1]){
				z=z-(a[l].x-a[l-1].x);
				l--;
			}
			else if(r+1>n)return x+s[r]-s[l-1];
			else if(a[l].x-a[l-1].x+a[r+1].x-a[l-1].x<=z&&a[r+1].val<=x+s[r]-s[l-1]){
				z=z-(a[l].x-a[l-1].x+a[r+1].x-a[l-1].x);
				r++;
				o=0;
			}
			else return x+s[r]-s[l-1];
		}
	}
	
	if(o==0)r=succ(r,z);
	else l=pred(l,z);
	return x+s[r]-s[l-1];
}
bool subC(){
	for(int i=1;i<=q;i++){
		if(p[i].x>=a[1].x)return 0;
	}
	return 1;
}
ll solveC(ll w,ll x,ll t){
	ll l=1,r=n,mid=0,ans=0;
	while(l<=r){
		mid=(l+r)>>1;
		if(ma[mid]<=w&&a[mid].x-x<=t){
			ans=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return w+s[ans];
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>_>>T;
	a[0].x=-1e9-1;
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i].val);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i].x);
		for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i].val;
		for(int i=1;i<=q;i++){
			scanf("%lld%lld%lld",&p[i].w,&p[i].x,&p[i].t);
		}
		if(n<=2000&&q<=2000){
			for(int i=1;i<=q;i++){
				printf("%lld ",solve(p[i].w,p[i].x,p[i].t));
			}
			puts("");
		}
		else if(subB()){
			for(int i=1;i<=q;i++){
				printf("%lld ",solveB(p[i].w,p[i].x,p[i].t));
			}
			puts("");
		}
		else if(subC()){
			for(int i=1;i<=n;i++)ma[i]=max(ma[i-1],a[i].val-s[i-1]);
			for(int i=1;i<=q;i++){
				printf("%lld ",solveC(p[i].w,p[i].x,p[i].t));
			}
			puts("");
		}
	}
	return 0;
}
/*
*/
