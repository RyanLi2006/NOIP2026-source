#include<bits/stdc++.h>
#define ll long long
using namespace std;
map<ll,ll> m;
ll c,t,n,q;
ll a[500100],x[500100];
struct node{
	ll ip,w;
};
int main(){
	ll i,j;
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(i=1;i<=n;i++) cin>>a[i];
		for(i=1;i<=n;i++) cin>>x[i];
		while(q--){
			ll b,y,round;
			cin>>b>>y>>round;
			ll p=lower_bound(x+1,x+1+n,y)-x,kind=1;
			ll lt=p-1,rt=p,pan=0;
			while(round){
				if(pan>1) break;
				if(kind%2==1){
					kind++;
					kind%=2;
					ll g=0;
					while(rt<=n&&x[rt]-y<=round&&a[rt]<=b){
						b+=a[rt];
						round-=x[rt]-y;
						y=x[rt];
						rt++;
						g=1;
					}
					if(rt>n) break;
					round-=x[rt]-y;
					y=x[rt];
					if(g==1) pan=0;
				    else pan++;
				}
				else{
					kind++;
					kind%=2;
					ll g=0;
					while(lt>=1&&y-x[lt]<=round&&a[lt]<=b){
						b+=a[lt];
						round-=y-x[lt];
						y=x[lt];
						lt--;
						g=1;
					}
					if(lt<1) break;
					round-=y-x[lt];
					y=x[lt];
					pan=0;
				    if(g==1) pan=0;
				    else pan++;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
    }
	return 0;
} 
