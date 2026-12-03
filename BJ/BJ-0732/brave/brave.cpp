#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+10;
ll a[N],x[N];
ll s[N];
bool vis[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll C,T;
	cin>>C>>T;
	//freopen("brave.in","r",stdin);
	//freopen("brave.out","w",stdout);
	while(T--){
		ll n,q;
		cin>>n>>q;
		for(ll i=1;i<=n;i++)cin>>a[i];
		for(ll i=1;i<=n;i++){
			cin>>x[i];
			s[i]=x[i]-x[i-1];
		}s[1]=0;
		while(q--){
			ll b,y,r,cnt=0;
			cin>>b>>y>>r;
			ll now=0,f=1,fail=0;
			for(ll i=1;i<=n;i++)vis[i]=0;
			for(ll i=1;i<=n;i++)
				if(x[i]>y){
					now=i;
					break;
				}
			if(now==0){
				cout<<b<<" ";
				continue;
			}
			r-=x[now]-y;
			while(r>=0&&now<=n&&now>=1){
				if(b>=a[now]&&vis[now]==0){
					b+=a[now];
					vis[now]=1;
					cnt++;
					fail=0;
				}else{
					f=1-f;
					fail++;
				}if(fail>=2||(now==n&&f==1)||(now==1&&f==0)||cnt==n)break;
				if(f==1){
					while(1){
						now++;
						if(now>n)break;
						r-=s[now];
						if(vis[now]==0)break;
						if(r<=0)break;
					}
				}else{
					while(1){
						now--;
						if(now<0)break;
						r-=s[now+1];
						if(vis[now]==0)break;
						if(r<=0)break;
					}
				}
				if(now>n||now<1)break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
