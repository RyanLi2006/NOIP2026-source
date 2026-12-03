#include<bits/stdc++.h>
using namespace std;
int c,t,n,m;
long long pre[500001],sur[500001],tvs[500001],tvp[500001],a[500001],vx[500001],tx[500001];
array<long long,2> x[500001],p[500001],s[500001];
map<long long,int> q;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		q.clear();
		long long ma = 0;
		for(int i = 1;i <= n;i++){
			scanf("%lld",&a[i]);
			ma = max(ma,a[i]);
		}for(int i = 1;i <= n;i++){
			scanf("%lld",&x[i][0]);
			x[i][1] = i;
		}for(int i = 1;i <= n;i++){
			pre[i] = pre[i-1]+a[i];
			tvp[i] = a[i]-pre[i-1];
		}for(int i = n;i >= 1;i--){
			sur[i] = sur[i+1]+a[i];
			tvs[i] = a[i]-sur[i+1];
		}long long h = -1ll<<60,len1 = 0,len2 = 0;
		for(int i = 1;i <= n;i++){
			if(tvp[i] > h){
				p[++len1] = {tvp[i],i};
				h = tvp[i];
			}
		}h = -1ll << 60;
		for(int i = n;i >= 1;i--){
			if(tvs[i] > h){
				s[++len2] = {tvs[i],i};
				h = tvs[i];
			}
		}x[n+1][0] = 1ll<<60;
		x[n+1][1] = n+1;
		if((m <= 2000&& n <= 2000)){
			while(m--){
				long long v,u,ti;
				scanf("%lld%lld%lld",&v,&u,&ti);
				array<long long,2> p = {u,-1};
				auto gg = lower_bound(x+1,x+n+2,p);
				array<long long,2> g = *gg;
				int turns = 0;
				long long el = ti;
				el -= g[0]-u;
				if(el < 0){
					printf("%lld ",v);
					continue;
				}if(v >= a[g[1]]){
					v += a[g[1]];
				}else{
					turns = 1;
					el -= x[g[1]][0]-x[g[1]-1][0];
					if(el < 0){
						printf("%lld ",v);
						continue;
					}
				}
				int gx = 0;
				for(int i = g[1],j = g[1];i <= n || j >= 1;){
					if(turns == 0 && i > n || turns == 1 && j < 1){
						break;
					}
					if(turns == 0){
						i++;
						if(v >= a[i]){
							v += a[i];
							el -= x[i][0]-x[i-1][0];
							if(el < 0){
								v -= a[i];
								break;
							}gx = 0;
						}else{
							turns = 1;
							gx++;
							el -= x[i][0]-x[j][0];
							if(el < 0){
								break;
							}i--;
						}
					}if(turns == 1){
						j--;
						if(v >= a[j]){
							v += a[j];
							el -= x[j+1][0]-x[j][0];
							if(el < 0){
								v -= a[j];
								break;
							}gx = 0;
						}else{
							turns = 0;
							gx++;
							el -= x[i][0]-x[j][0];
							if(el < 0){
								break;
							}j++;
						}
					}if(gx >= 3){
						break;
					}
				}printf("%lld ",v);
			}
		}else if(ma <= 30){
			while(m--){
				long long v,u,ti;
				scanf("%lld%lld%lld",&v,&u,&ti);
				array<long long,2> p = {u,-1};
				auto gg = lower_bound(x+1,x+n+2,p);
				array<long long,2> g = *gg;
				int turns = 0;
				long long el = ti;
				el -= g[0]-u;
				if(el < 0){
					printf("%lld ",v);
					continue;
				}if(v >= a[g[1]]){
					v += a[g[1]];
				}else{
					turns = 1;
					el -= x[g[1]][0]-x[g[1]-1][0];
					if(el < 0){
						printf("%lld ",v);
						continue;
					}
				}
				int gx = 0;
				for(int i = g[1],j = g[1];i <= n || j >= 1;){
					if(turns == 0 && i > n || turns == 1 && j < 1){
						break;
					}if(v >= ma){
						if(x[n][0] - x[i][0] <= el){
							v += sur[i+1];
						}else{
							array<long long,2> pp = {x[i][0]+el,1ll<<60};
							gg = lower_bound(x+1,x+n+1,pp);
							g = *gg;
							v = sur[i+1]-sur[g[1]]+v;
						}
						break;
					}
					if(turns == 0){
						i++;
						if(v >= a[i]){
							v += a[i];
							el -= x[i][0]-x[i-1][0];
							if(el < 0){
								v -= a[i];
								break;
							}gx = 0;
						}else{
							turns = 1;
							gx++;
							el -= x[i][0]-x[j][0];
							if(el < 0){
								break;
							}i--;
						}
					}if(turns == 1){
						j--;
						if(v >= a[j]){
							v += a[j];
							el -= x[j+1][0]-x[j][0];
							if(el < 0){
								v -= a[j];
								break;
							}gx = 0;
						}else{
							turns = 0;
							gx++;
							el -= x[i][0]-x[j][0];
							if(el < 0){
								break;
							}j++;
						}
					}if(gx >= 3){
						break;
					}
				}printf("%lld ",v);
			}
		}else{
			int o = 0,lo = 0,id = 0;
			while(m--){
				lo++;
				long long v,u,ti;
				scanf("%lld%lld%lld",&v,&u,&ti);
				vx[m] = v;
				tx[m] = ti;
				array<long long,2> pp = {u,-1};
				auto gg = lower_bound(x+1,x+n+2,pp);
				if(lo != 1 && o != u){
					id = 1;
				}o = u;
				array<long long,2> g = *gg;
				long long pv = v-pre[g[1]-1],sv = v-sur[g[1]];
				if(u < x[1][0]){
					array<long long,2> pp = {v,1ll<<60};
					auto l = lower_bound(p+1,p+len1+1,pp);
					array<long long,2> h = *l;
					if(h[1] - u > ti){
						array<long long,2> pp = {u+ti,1ll<<60};
						gg = lower_bound(x+1,x+n+1,pp);
						g = *gg;
						printf("%lld ",pre[g[1]-1]+v);
					}else{
						printf("%lld ",v + pre[h[1]-1]);
					}continue;
				}if(u > x[n][0]){
					printf("%lld ",v);
					continue;
				}
			}if(id == 0){
				for(int i = 1;i <= lo;i++){
					printf("1 ");
				}
			}
		}puts("");
		
	}
}






