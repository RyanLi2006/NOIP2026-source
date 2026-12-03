#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+9;
ll c,T,n,q,a[N],s[N],x[N];
void solve(){
	cin>>n>>q;
	for(ll i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	for(ll i=1;i<=n;i++) cin>>x[i];
	if(c<=12){
		a[0]=0,x[0]=-1e18;
		a[n+1]=0,x[n+1]=1e18;
		ll mx=*max_element(a+1,a+n+1);
		for(ll i=1,b,y,r,yy,dir,lb,rb;i<=q;i++){
			cin>>b>>y>>r;
			yy=lower_bound(x+1,x+n+1,y)-x;
			if(yy==n+1){
				cout<<b<<" \n"[i==q];
				continue;
			}
			r+=(y-x[yy-1]),y=yy-1;
			dir=1,lb=y,rb=y+1;
			while(r>0&&(dir==1||lb)&&(dir==-1||rb!=n+1)&&(b>=a[rb]||b>=a[lb]))
				if(dir==1){
					if(x[rb]-x[y]>r) break;
					if(b>=mx){
						yy=upper_bound(x+rb,x+n+1,x[y]+r)-x;
						b+=s[yy-1]-s[rb-1];
						break;
					}
					r-=(x[rb]-x[y]);
					y=rb;
					if(a[rb]<=b) b+=a[rb],rb++;
					else dir=-1;
				}else{
					if(x[y]-x[lb]>r) break;
					if(b>=mx){
						yy=lower_bound(x+1,x+lb+1,x[y]-r)-x;
						b+=s[lb]-s[yy-1];
						break;
					}
					r-=(x[y]-x[lb]);
					y=lb;
					if(a[lb]<=b) b+=a[lb],lb--;
					else dir=1;
				}
			cout<<b<<" \n"[i==q];
		}
	}else if(15<=c&&c<=17){
		for(ll i=1;i<=n;i++) a[i]-=s[i-1],a[i]=max(a[i],a[i-1]);
		for(ll i=1,b,y,r,p1,p2;i<=q;i++){
			cin>>b>>y>>r;
			r+=y-x[0];
			p1=upper_bound(x+1,x+n+1,x[0]+r)-x-1;
			p2=upper_bound(a+1,a+n+1,b)-a-1;
			cout<<b+s[min(p1,p2)]<<" \n"[i==q];
		}
	}else{
		for(ll i=1,b,y,r;i<=q;i++)
			cin>>b>>y>>r,cout<<b<<" \n"[i==q];
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
