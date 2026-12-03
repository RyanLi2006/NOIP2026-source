#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+6;
struct node{
	ll w_new,w_last;
	friend node operator + (const node &x,const node &y){
		node z;
		if(x.w_last<y.w_new)
			z.w_new=x.w_new+y.w_new-x.w_last;
		else
			z.w_new=x.w_new;
		z.w_last=z.w_new+x.w_last-x.w_new+y.w_last-y.w_new;
		return z;
	}
}st[N][20],st2[N][20];
ll c,t,n,q,a[N],x[N],ans;
ll Log[N],Pow[64];
ll double_found(ll k){
	ll l=1,r=n,mid=(l+r)/2;
	while(l<=r){
		if(k<x[mid])
			r=mid-1;
		else
			l=mid+1;
		mid=(l+r)/2;
	}
	return r;
}
void dfs(ll w,ll p,ll ti,ll L,ll R,bool f){
	if(ti<=0){
		ans=w;
		return;
	}
	if(a[L]>w&&a[R]>w){
		ans=w;
		return;
	}
	if(f){
		for(int i=Log[n-R+1];i>=0;i--){
			if(R+(1<<i)-1>n)continue;
			if(st[R][i].w_new<=w&&x[R+(1<<i)-1]-p<=ti){
				w=st[R][i].w_last-st[R][i].w_new+w;
				R+=1<<i;
				ti-=x[R-1]-p;
				p=x[R-1];
			}
		}
		if(R>n){
			ans=w;
			return;
		}
		ti-=x[R]-p;
		p=x[R];
		dfs(w,p,ti,L,R,0);
	}
	else{
		for(int i=Log[L];i>=0;i--){
			if(L-(1<<i)+1<=0)continue;
			if(st2[L][i].w_new<=w&&p-x[L-(1<<i)+1]<=ti){
			 	w=st2[L][i].w_last-st2[L][i].w_new+w; 
			 	L-=1<<i;
			 	ti-=p-x[L+1];
			 	p=x[L+1];
			}
		}
		if(L==0){
			ans=w;
			return;
		}
		ti-=p-x[L];
		p=x[L];
		dfs(w,p,ti,L,R,1);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	Pow[0]=1;
	for(int i=1;i<=32;i++)
		Pow[i]=Pow[i-1]*2;
	ll cnt=0; 
	for(int i=2;i<500000;i++){
		if(i>=Pow[cnt+1])
			cnt++;
		Log[i]=cnt;
	}
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			st[i][0].w_new=a[i];
			st[i][0].w_last=a[i]*2;
			st2[i][0]=st[i][0];
		}
		for(int i=1;(1<<i)<=n;i++)
			for(int j=1;j+(1<<i)-1<=n;j++)
				st[j][i]=st[j][i-1]+st[j+(1<<(i-1))][i-1];
		for(int i=1;(1<<i)<=n;i++)
			for(int j=n;j-(1<<i)+1>0;j--)
				st2[j][i]=st2[j][i-1]+st2[j-(1<<(i-1))][i-1];
		for(int i=1;i<=n;i++)
			scanf("%lld",&x[i]);
		while(q--){
			ll b,y,r,L,R;
			scanf("%lld%lld%lld",&b,&y,&r);
			L=double_found(y);
			R=L+1;
			if(R>n){
				printf("%lld ",b);
				continue;
			}
			ans=b;
			dfs(b,y,r,L,R,1);
			printf("%lld ",ans);
		}
		printf("\n");
	}
	return 0;
}
