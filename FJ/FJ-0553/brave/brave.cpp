#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q,c,T,a[500005],x[500005],lst[500005],rst[500005],mx[500005],sum[500005];
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>c>>T;
	while(T--) {
		cin>>n>>q,mx[0]=-0x3f3f3f3f3f3f3f3f,x[0]=-0x3f3f3f3f3f3f3f3f;
		for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i],mx[i]=max(mx[i-1],a[i]-sum[i-1]);
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--) {
			int fgt,plc,tim;
			cin>>fgt>>plc>>tim;
			if(plc<=x[1]) {
				int l=0,r=n,res=0;
				while(l<=r) {
					int mid=(l+r)/2;
					if(mx[mid]<=fgt&&x[mid]-plc<=tim)res=sum[mid],l=mid+1;
					else r=mid-1;
				}
				cout<<res+fgt<<(q==0?'\n':' ');
			} else {
				int lt=0,rh=n+1,rt=n;
				for(int i=1;i<=n;i++)
					if(x[i]<plc)lst[++lt]=i;
					else rst[--rh]=i;
				for(int now=plc,dir=1,fl=0,fr=0,spd=0;;) {
					if(dir==1) {
						if(rt<rh)break;
						spd+=x[rst[rt]]-now,now=x[rst[rt]];
						if(spd>tim)break;
						if(a[rst[rt]]<=fgt)fl=fr=0,fgt+=a[rst[rt]],rt--; 
						else fr=1,dir^=1;
						if(fl&&fr)break;
					}
					if(dir==0) {
						if(lt<=0)break;
						spd+=now-x[lst[lt]],now=x[lst[lt]];
						if(spd>tim)break;
						if(a[lst[lt]]<=fgt)fl=fr=0,fgt+=a[lst[lt]],lt--;
						else fl=1,dir^=1;
						if(fl&&fr)break;
					}
				}
				cout<<fgt<<(q==0?'\n':' ');
			}
		}
	}
	return 0;
}
