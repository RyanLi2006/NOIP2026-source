#include<bits/stdc++.h>
using namespace std;

int c,t;
long long n,q,a[500005],x[500005],pfx[500005],b,y,r;
long long ans;

void solve(){
	long long dir=1,pos,dis,L,R,flag=1;
	ans=b;
	if(y>x[n])
		return;
	int left=1,right=n;
	while(left<right){
		int mid=(left+right)/2;
		if(x[mid]<y)
			left=mid+1;
		else
			right=mid;
	}
	int i=left;
	pos=i;
	dis=r-(x[i]-y);
	L=i-1;
	R=i;
	while(true){
		if(dir==1){
			if(R>n)
				return;
			dis-=abs(x[R]-x[pos]);
			pos=R;
			if(dis<0)
				return;
			if(a[R]<=ans){
				ans+=a[R];
				R++;
				flag=1;
			}
			else{
				dir=-1;
				if(flag==0)
					return;
				flag=0;
			}
		}
		else{
			if(L<1)
				return;
			dis-=abs(x[pos]-x[L]);
			pos=L;
			if(dis<0)
				return;
			if(a[L]<=ans){
				ans+=a[L];
				L--;
				flag=1;
			}
			else{
				dir=1;
				if(flag==0)
					return;
				flag=0;
			}
		}
		if((c==10 || c==11 || c==12) && ans>=30){
			if(dir==1){
				if(x[pos]+dis>=x[n]){
					ans+=(pfx[n]-pfx[R-1]);
					return;
				}
				i=lower_bound(x+1,x+1+n,x[pos]+dis)-x;
				if(x[pos]+dis<x[i])
					i--;
				ans+=max(pfx[i]-pfx[R-1],0ll);
			}
			else{
				if(x[pos]-dis<=x[1]){
					ans+=pfx[L];
					return;
				}
				i=lower_bound(x+1,x+1+n,x[pos]-dis)-x;
				if(x[pos]-dis<=x[i-1])
					i--;
				ans+=max(pfx[L]-pfx[i-1],0ll);
			}
			return;
		}
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			pfx[i]=pfx[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
			scanf("%lld",&x[i]);
		for(int i=1;i<=q;i++){
			scanf("%lld%lld%lld",&b,&y,&r);
			solve();
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
