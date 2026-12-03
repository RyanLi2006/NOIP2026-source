#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5e5+10;
const ll inf=1e17;
ll s[N],a[N],x[N],st1[N][22],st2[N][22],lg[N],n,q;
ll rmq_max(ll l,ll r){
	ll k=lg[r-l+1];
	return max(st1[l][k],st1[r-(1<<k)+1][k]);
}
ll rmq_min(ll l,ll r){
	ll k=lg[r-l+1];
	return min(st2[l][k],st2[r-(1<<k)+1][k]);
}
ll bs1(ll l,ll k){
	k=s[l-1]-k;
	ll L=l,R=n;
	while(L!=R){
		ll mid=(L+R)>>1;
		if(rmq_min(l,mid)<k){
			R=mid;
		}else{
			L=mid+1;
		}
	}
	if(rmq_min(l,L)<k){
		return L;
	}
	return n+1;
}
ll bs2(ll r,ll k){
	k=s[r]+k;
	ll L=1,R=r;
	while(L!=R){
		ll mid=(L+R+1)>>1;
		if(rmq_max(mid,r)>k){
			L=mid;
		}else{
			R=mid-1;
		}
	}
	if(rmq_max(L,r)>k){
		return L;
	}
	return 0;
}
ll read(){
	ll f=1,num=0;
	char c=getchar();
	while((c<'0'||c>'9')&&c!='-')c=getchar();
	if(c=='-'){
		f=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		num=num*10+(c-'0');
		c=getchar();
	}
	return num*f;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,t;
	c=read();
	t=read();
	for(ll rd=1;rd<=t;rd++){
		n=read();
		q=read();
		for(ll i=1;i<=n;i++){
			a[i]=read();
			s[i]=s[i-1]+a[i];
		}
		s[n+1]=s[n];
		for(ll i=1;i<=n;i++){
			x[i]=read();
		}
		lg[1]=0;
		for(ll i=2;i<=n;i++){
			lg[i]=lg[i/2]+1;
		}
		for(ll i=1;i<=n;i++){
			st1[i][0]=a[i]+s[i];
			st2[i][0]=s[i-1]-a[i];
		}
		for(ll j=1;j<=20;j++){
			for(ll i=1;i<=n;i++){
				if((i+(1<<(j-1)))<=n){
					st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]); 
					st2[i][j]=min(st2[i][j-1],st2[i+(1<<(j-1))][j-1]); 
				}else{
					st1[i][j]=st1[i][j-1];
					st2[i][j]=st2[i][j-1];
				}
			}
		}
		x[0]=-inf;
		x[n+1]=inf;
		for(ll t=1;t<=q;t++){
			ll b,y,r;
			b=read();
			y=read();
			r=read();
			bool flag=true;
			ll rht=lower_bound(x+1,x+n+1,y)-x;
			ll lft=rht-1;
			for(ll i=1;i<=70;i++){
				if(flag){
					if(rht>n){
						break;
					}
					ll stp=bs1(rht,b);
					if(x[stp]-y>r){
						b+=max(0LL,s[upper_bound(x+1,x+n+1,y+r)-x-1]-s[rht-1]);
						break;
					}else{
						r-=x[stp]-y;
						b+=s[stp-1]-s[rht-1];
						y=x[stp];
						rht=stp;
						flag=false;
					}
				}else{
					if(lft<1){
						break;
					}
					ll stp=bs2(lft,b);
					if(y-x[stp]>r){//x[stp]>=y-r
						b+=max(0LL,s[lft]-s[lower_bound(x+1,x+n+1,y-r)-x-1]);
						break;
					}else{
						r-=y-x[stp];
						b+=s[lft]-s[stp];
						y=x[stp];
						lft=stp;
						flag=true;
					}
				}
			}
			if(t<q){
				cout << b << " ";
			}else{
				cout << b;
			}
		}
		cout << "\n";
	}
	return 0;
}
