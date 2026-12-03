#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+9,inf=1e18;
ll C,T,n,q,a[N],x[N],sa[N],ans[N],amx;
bool tc,td;
struct Q{ll b,y,r;}qs[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>C>>T;while(T--){
		cin>>n>>q;tc=td=1;amx=0;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			sa[i]=a[i]+sa[i-1];
			amx=max(amx,a[i]);
		}
		for(ll i=1;i<=n;i++)cin>>x[i];
		for(ll i=1;i<=q;i++){
			cin>>qs[i].b>>qs[i].y>>qs[i].r;
			if(qs[i].y>=x[1])tc=0;
			if(qs[i].y!=qs[1].y)td=0;
		}
		if(tc){
			for(ll i=1;i<=n;i++)
				a[i]=max(a[i]-sa[i-1],a[i-1]);
			for(ll i=1;i<=q;i++){
				ll fi=upper_bound(a+1,a+1+n,qs[i].b)-a-1;
				ll di=upper_bound(x+1,x+1+n,qs[i].r+qs[i].y)-x-1;
				ans[i]=qs[i].b+sa[min(fi,di)];
			}
			for(ll i=1;i<=q;i++)cout<<ans[i]<<" \n"[i==q];
			continue;
		}
		a[0]=a[n+1]=0;
		for(ll i=1;i<=q;i++){
			ll rt=upper_bound(x+1,x+1+n,qs[i].y)-x,lt=rt-1;
			ll cb=qs[i].b,cx=qs[i].y,rtm=qs[i].r;
			bool dr=1;
			while(rtm>0){
				if(dr){
					while(rt<=n){
						if(cb>amx){
							ll di=upper_bound(x+1,x+1+n,rtm+cx)-x-1;
							cb+=sa[di]-sa[rt-1];
							rtm=0;break;
						}
						rtm-=abs(cx-x[rt]);cx=x[rt];
						if(a[rt]>cb)break;
						if(rtm<0)break;
						cb+=a[rt];rt++;
					}
					if(rt>n)break;
					dr=!dr;
				}else{
					while(lt){
						if(cb>amx){
							ll di=lower_bound(x+1,x+1+n,cx-rtm)-x;
							cb+=sa[lt]-sa[di-1];
							rtm=0;break;
						}
						rtm-=abs(cx-x[lt]);cx=x[lt];
						if(a[lt]>cb)break;
						if(rtm<0)break;
						cb+=a[lt];lt--;
					}
					if(!lt)break;
					dr=!dr;
				}
				if(a[rt]>cb&&a[lt]>cb)break;
			}
			ans[i]=cb;
		}
		for(ll i=1;i<=q;i++)cout<<ans[i]<<" \n"[i==q];
	}
	return 0;
} 
