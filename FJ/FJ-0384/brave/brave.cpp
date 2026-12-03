#include<iostream>
#include<cstdio>
#include<bitset>
#include<cmath>
#include<algorithm>
using namespace std;

typedef long long ll;
const int maxn=600005;
int cc,T;
struct mas{
	ll x,a;
};
ll n,q,b,y,r;
bitset<maxn> kil;
mas g[maxn];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	
	cin>>cc>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>g[i].a;
		for(int i=1;i<=n;i++) cin>>g[i].x;
		while(q--){
			cin>>b>>y>>r;
			ll L=1,R=n; bool tor=true;
			kil.reset();
			while(L<R){
				ll mid=L+(R-L)/2;
				if(g[mid].x<y) L=mid+1;
				else R=mid;
			}
			if(y>g[L].x){
				cout<<b<<' ';
				continue;
			}
			while(r-abs(y-g[L].x)>=0){
				r-=abs(y-g[L].x);
				if(kil[L]) continue;
				if(g[L].a<=b){
					b+=g[L].a;
					kil[L]=1;
				}
				else{
					tor=!tor;
				}
				bool ys=1;
				if(tor){
					for(ll i=L;i<=n;i++){
						if(!kil[i]){
							ys=0; L=i; break;
						}
					}
				}
				else{
					for(ll i=L;i>=1;i--){
						if(!kil[i]){
							ys=0; L=i; break;
						}
					}
				}
				if(ys) break;//这部分调了至少1.5h，还是调不出来，遗憾离场   
				
			}
			cout<<b<<' ';
		}//q循环end 
		cout<<"\n";
	}//T循环end 
	
	return 0;
}
