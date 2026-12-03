#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 500010,M = 1000,Q = 600010;

int c,t;
int n,q;
int a[N],x[N];

namespace A{
	void solve(){
		while(q--){
			ll b,t;
			int y;
			cin>>b>>y>>t;
			int r = upper_bound(x+1,x+n+1,y)-x;
			int l = r-1;
			while(true){
				bool flag = false;
				while(r<=n&&(x[r]-y)<=t){
					t -= (x[r]-y);
					y = x[r];
					
					if(b>=a[r]){
						b += a[r];
						r++;
						flag = true;
					}
					else break;
				}
				if(y!=x[r]||r>n) break;
				while(l>=1&&(y-x[l])<=t){
					t -= (y-x[l]);
					y = x[l];
					
					if(b>=a[l]){
						b += a[l];
						l--;
						flag = true;
					}
					else break;
				}
				if(y!=x[l]||l<1) break;
				if(flag==false) break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}

namespace B{
	int pos[M];
	ll suma[N];
	struct qu{ll b,y,t,id;}query[Q];
	void solve(){
		for(int i = 1;i <= n;i++) suma[i] = suma[i-1]+a[i];
		int m = 0;
		if(c<=17){
			for(int i = 1;i <= n;i++){
				if(a[i]>suma[i-1]) pos[++m] = i;
			}
			if(pos[m]!=n) pos[++m] = n;
			while(q--){
				ll b,t;
				int y;
				cin>>b>>y>>t;
				int r = 1,visr = 0;
				bool flag = false;
				while(r<=m&&(x[pos[r]]-y)<=t){
					t -= (x[pos[r]]-y);
					y = x[pos[r]];
					
					if(visr==0){
						b += suma[pos[r]-1]-suma[pos[r-1]];
						visr = 1;
					}
					
					if(b>=a[pos[r]]){
						b += a[pos[r]];
						r++;
						visr = 0;
						flag = true;
					}
					else break;
				}
				if(r<=m&&visr==0){
					int nxt = upper_bound(x+pos[r-1],x+pos[r],y+t)-x-1;
					b += suma[nxt]-suma[pos[r-1]];
				}
				cout<<b<<' ';
			}
			cout<<'\n';
		}
		else{
			for(int i = 1;i <= q;i++){
				cin>>query[i].b>>query[i].y>>query[i].t;
				query[i].id = i;
			}
			int st = upper_bound(x+1,x+n+1,query[1].y)-x,st_m;
			
			pos[++m] = 1;
			for(int i = 1;i < st;i++){
				if(i==1) continue;
				if(a[i]>suma[st-1]-suma[i]) pos[++m] = i;
			}
			st_m = m+1;
			for(int i = st;i < n;i++){
				if(i==1) continue;
				if(a[i]>suma[i-1]-suma[st-1]) pos[++m] = i;
			}
			if(pos[m]!=n) pos[++m] = n;
//			cout<<m<<'\n';
//			for(int i = 1;i <= m;i++) cout<<pos[i]<<' ';
//			cout<<'\n';
//			cout<<st_m<<'\n';
			for(int i = 1;i <= q;i++){
				ll b = query[i].b,t = query[i].t;
				int y = query[i].y;
				int r = st_m,l = st_m-1,visr = 0,visl = 0;
				while(true){
					bool flag = false;
					while(r<=m&&(x[pos[r]]-y)<=t){
						t -= (x[pos[r]]-y);
						y = x[pos[r]];
						
						if(visr==0){
							b += suma[pos[r]-1]-suma[pos[r-1]];
							if(pos[r]-1>pos[r-1]) flag = true;
							visr = 1;
						}
						
						if(b>=a[pos[r]]){
							b += a[pos[r]];
							r++;
							visr = 0;
							flag = true;
						}
						else break;
					}
					if(r<=m&&visr==0){
						int nxt = upper_bound(x+pos[r-1],x+pos[r],y+t)-x-1;
						b += suma[nxt]-suma[pos[r-1]];
						break;
					}
					if(r>m) break;
					
					while(l>=1&&(y-x[pos[l]])<=t){
						t -= (y-x[pos[l]]);
						y = x[pos[l]];
						
						if(visl==0){
							b += suma[pos[l+1]-1]-suma[pos[l]];
							if(pos[l+1]-1>pos[l]) flag = true;
							visl = 1;
						}
						
						if(b>=a[pos[l]]){
							b += a[pos[l]];
							l--;
							visl = 0;
							flag = true;
						}
						else break;
					}
					if(l>=1&&visl==0){
						int nxt = lower_bound(x+pos[l],x+pos[l+1],y-t)-x;
						b += suma[pos[l+1]-1]-suma[nxt-1];
						break;
					}
					if(l<1) break;
					
					if(flag==false) break;
					
				}
				cout<<b<<' ';
			}
			cout<<'\n';
		}
	}
}


int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i = 1;i <= n;i++) cin>>a[i];
		for(int i = 1;i <= n;i++) cin>>x[i];
		if(c<=14) A::solve();
		else if(15<=c&&c<=19) B::solve();
	}
}
