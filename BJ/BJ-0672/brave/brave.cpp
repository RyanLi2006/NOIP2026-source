#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a[500010],x[500010],b,now,Time;
bool failed[500010];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(failed,0,sizeof(failed));
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			cin>>b>>now>>Time;
			bool flag=0;
			int l,r;
			r=lower_bound(x+1,x+n+1,now)-x;
			l=r-1;
			while(Time>=0){
				if(failed[l]&&failed[r])break;
				if(!flag){
					if(r>n)break;
					Time-=x[r]-now;
					if(Time<0){
						break;
					}
					now=x[r];
					if(b>=a[r]){
						b+=a[r];
						r++;
					}
					else{
						failed[r]=1;
						flag=1;
					}
				}
				else{
					if(l<1)break;
					Time-=now-x[l];
					if(Time<0){
						break;
					}
					now=x[l];
					if(b>=a[l]){
						b+=a[l];
						l--;
					}
					else{
						failed[l]=1;
						flag=0;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
