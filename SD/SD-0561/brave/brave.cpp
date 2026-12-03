#include<bits/stdc++.h>
#define ll long long 
using namespace std;
inline ll read(){
	ll x=0,f=1;
	char g=getchar();
	while(g<'0'||g>'9'){
		if(g=='-'){
			f=-1;
		}
		g=getchar();
	}
	while(g>='0'&&g<='9'){
		x=x*10+g-'0';
		g=getchar();
	}
	return x*f;
}
ll x[500005],a[500005];
ll n,q,c,t;
ll fi(int wei){
	int l=1,r=n;
	if(wei>a[n])return (ll)0;
	while(l<r){
		int mid=(l+r)>>1;
		if(wei>a[mid]){
			l=mid+1;
		}
		if(wei<a[mid]){
			r=mid;
		}
	}
	return (ll)r;
}
bool vis[500005];
ll solve(int ji,int wei,int tim){
	ll pos=fi(wei); 
	if(pos==0)return (ll)ji;
	int ti=0;ll ans=ji;
	memset(vis,0,sizeof vis);
	int i=pos;
	int l=pos-1,r=pos;
	while(ti<=tim){
		for(i=r;i<=n;i++){
			ti+=(a[i]-wei);if(ti>tim)return ans;
			wei=a[i];
			if(vis[i]==1&&ans<x[i]){
				return ans;
			}
			else if(vis[i]==0){
				if(ans<x[i]){
					vis[i]=1;r=i;break;
				}
				else {
					vis[i]=1;ans+=x[i];r=i;if(i==n)return ans;
				}
			}
		}
		for(i=l;i>=1;i--){
			ti+=(wei-a[i]);if(ti>tim)return ans;
			wei=a[i];
			if(vis[i]==1&&ans<x[i]){
				return ans;
			}
			else if(vis[i]==0){
				if(ans<x[i]){
					vis[i]=1;l=i;break;
				}
				else {
					vis[i]=1;ans+=x[i];l=i;
					if(i==1)return ans; 
				}
			}
		}
	}
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		while(q--){
			int ji=read(),wei=read(),tim=read();
			ll ans=solve(ji,wei,tim);
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

