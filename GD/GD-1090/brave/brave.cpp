#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int a[N],x[N],ans[N],c,n;
int suf[N],pre[N],mxs[N],mxp[N],mnz[N];
int lsts,lstp,fx;//正方向最后一个，负方向最后一个，方向（1为正0为负） 
int solve(){
	int b,y,r;scanf("%lld%lld%lld",&b,&y,&r);
	if(c>=15&&c<=17){
		int to_1=upper_bound(x+1,x+n+1,y+r)-x-1;
		int to_2=upper_bound(mnz+1,mnz+n+1,b)-mnz-1;
		int to=min(to_1,to_2);
		return (b+suf[to]);
	}
	lsts=lower_bound(x+1,x+n+1,y)-x;lstp=lsts-1;fx=1;
	if(lstp==0)lstp=-1;
	if(lsts==n+1)lsts=-1;
	int sum=0;
	while(r>0){
		if(sum>=2)break;
		if(fx==1){
			if(lsts==-1)break;
			if((x[lsts]-y)>r)break;
			if(b>=mxs[lsts]){
				int to=upper_bound(x+1,x+n+1,y+r)-x-1;
				if(to>=lsts)b+=(suf[to]-suf[lsts-1]);
				break;
			}
			r-=(x[lsts]-y);y=x[lsts];
			if(b>=a[lsts]){
				b+=a[lsts];
				lsts++;if(lsts==n+1)lsts=-1;
				sum=0;
			}
			else{
				fx=0;
				sum++;
			}
		}
		else{
			if(lstp==-1)break;
			if((y-x[lstp])>r)break;
			if(b>=mxp[lstp]){
				int to=lower_bound(x+1,x+n+1,y-r)-x;
				if(to<=lstp)b+=(pre[to]-pre[lstp+1]);
				break;
			}
			r-=(y-x[lstp]);y=x[lstp];
			if(b>=a[lstp]){
				b+=a[lstp];
				lstp--;if(lstp==0)lstp=-1;
				sum=0;
			}
			else{
				fx=1;
				sum++;
			}
		}
	}
	return b;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t;scanf("%lld%lld",&c,&t);
	while(t--){
		int q;scanf("%lld%lld",&n,&q);suf[0]=0;mxp[0]=0;pre[n+1]=0;mxs[n+1]=0;mnz[0]=0;
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		for(int i=1;i<=n;i++)suf[i]=suf[i-1]+a[i],mxp[i]=max(mxp[i-1],a[i]);
		for(int i=n;i>=1;i--)pre[i]=pre[i+1]+a[i],mxs[i]=max(mxs[i+1],a[i]);
		for(int i=1;i<=n;i++)mnz[i]=max(mnz[i-1],a[i]-suf[i-1]);
		for(int i=1;i<=q;i++)ans[i]=solve();
		for(int i=1;i<=q;i++)printf("%lld ",ans[i]);
		printf("\n");
	}
	return 0;
}
