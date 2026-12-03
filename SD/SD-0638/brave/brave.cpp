#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=5e5+10;
ll c,t;
struct node{
	ll a,x;
}m[maxn];
struct nodes{
	bool vis;
	ll a;
}ms[maxn];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		ll n,q;
		cin>>n>>q;
		vector<bool> vis(n+1,0);
		ll mi=0,ma=0;
		for(int i=1;i<=n;i++){
			cin>>m[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>m[i].x;
			mi=min(mi,m[i].x);
		}
		for(int i=1;i<=n;i++){
			if(mi<0) m[i].x-=mi;
			ma=max(ma,m[i].x);
		}
		for(int i=1;i<=n;i++){
			ms[m[i].x].vis=1;
			ms[m[i].x].a=m[i].a;
		}
		//vector<ll> num(ma+1,0);
		/*for(int i=1;i<=ma;i++){
			num[i]=num[i-1]+ms[i].a;
		}*/
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			if(mi<0) y-=mi;
			bool fx=1;
			int cc=0;
			vector<bool> fv(ma+1,0);
			for(int i=1;i<=r;i++){
				if(cc==2)break;
				if(fx==1) y++;
				else if(fx==0) y--;
				if(ms[y].vis&&!fv[y]){
					if(b>=ms[y].a){
						b+=ms[y].a;
						fv[y]=1;
					}else{
						if(fx==0) fx=1;
						else fx=0;
						cc++;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
		for(int i=1;i<=n;i++){
			m[i].a=m[i].x=0;
		}
		for(int i=1;i<=ma;i++){
			ms[i].a=ms[i].vis=0;
		}
	}
}
