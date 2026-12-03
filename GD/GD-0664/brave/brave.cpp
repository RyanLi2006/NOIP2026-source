#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+5;
ll C,T,n,m,a,x,b,y,r,ans[N],fr,fl,fy,fx;
struct AB{
	ll a,x;
}f[N];
struct QE{
	ll b,y,r,p;
}q[N];
struct JU{
	ll b,x,add=0;
}jump[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		fy=fx=1;
		cin>>n>>m;
		for(ll i=1;i<=n;i++)cin>>f[i].a;
		for(ll i=1;i<=n;i++)cin>>f[i].x;
		for(ll i=1;i<=m;i++){
			cin>>b>>y>>r;
			q[i]={b,y,r,i};
			if(i>1&&y!=q[i-1].y)fy=0;
			if(y>f[1].x)fx=0;
		}
		if(!fx){
			for(ll i=1;i<=m;i++){
				stack<AB>sl,sr;
				b=q[i].b,y=q[i].y,r=q[i].r;
				for(ll j=1;j<=n&&f[j].x<y;j++)sl.push(f[j]);
				for(ll j=n;j>=1&&f[j].x>y;j--)sr.push(f[j]);
				fr=1,fl=0;
				while(1){
					if(fl==2||(fr&&sr.empty())||(!fr&&sl.empty()))break;
					if(fr&&sr.top().x-y>r)break;
					if(!fr&&y-sl.top().x>r)break;
					if(fr){
						a=sr.top().a,x=sr.top().x;
						r-=(x-y);
						y=x;
						if(a<=b){
							fl=0;
							b+=a;
							sr.pop();
						}
						else{
							fr=0;
							fl++;
						}
					}
					else{
						a=sl.top().a,x=sl.top().x;
						r-=(y-x);
						y=x;
						if(a<=b){
							fl=0;
							b+=a;
							sl.pop();
						}
						else{
							fr=1;
							fl++;
						}
					}
				}
				ans[q[i].p]=b;
			}
			for(ll i=1;i<=m;i++)cout<<ans[i]<<" ";
			cout<<"\n";
		}
		else{
			ll sum=0,up=0;
			for(ll i=1;i<=n;i++){
				if(sum+up<f[i].a)up=max(up,f[i].a-sum);
				sum+=f[i].a;
				jump[i]={up,f[i].x,sum};
			}
			jump[0]={0,0,0};
			for(ll i=1;i<=m;i++){
				ll l=1,r=n,to=0,ti=q[i].r;
				b=q[i].b,y=q[i].y;
				while(l<=r){
					ll mid=l+r>>1;
					if(b>=jump[mid].b&&jump[mid].x-y<=ti){
						to=mid;
						l=mid+1;
					}
					else r=mid-1;
				}
				ans[q[i].p]=b+jump[to].add;
			}
			for(ll i=1;i<=m;i++)cout<<ans[i]<<" ";
			cout<<"\n";
		}
	}
	return 0;
}
