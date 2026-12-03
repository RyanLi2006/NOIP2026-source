#include<bits/stdc++.h>
#define int long long
#define N 500010
using namespace std;
int li[N],nx[N],la[N],n,q,a[N],x[N],s[N],g[N];

void del(int nw){
	if(la[nw]) nx[la[nw]]=nx[nw];
	if(nx[nw]<=n) la[nx[nw]]=la[nw];
	li[nw]=0;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	if(10<=c&&c<=12){
		while(t--){
			cin>>n>>q;
			int mx=0;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				mx=max(mx,a[i]);
				s[i]=s[i-1]+a[i];
				nx[i]=i+1;
				la[i]=i-1;
				li[i]=a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			while(q--){
				int b,y,rg;
				cin>>b>>y>>rg;
				int nb=b,nd=y,nr=rg,nf=1;
				for(int i=1;i<=n;i++){
					nx[i]=i+1;
					la[i]=i-1;
					li[i]=a[i];
				}
				int l=1,r=n,now=-1;
				while(l<=r){
					int md=(l+r)>>1;
					if(x[md]>nd){
						now=md;
						r=md-1;
					}else{
						l=md+1;
					}
				}
				if(now==-1){
					cout<<nb<<' ';
					continue;
				}
				if(nr>=x[now]-nd){
					nr-=x[now]-nd;
					if(a[now]<=nb){
						nb+=a[now],del(now);
					}
					else nf=!nf;
					nd=now;
				}else{
					cout<<nb<<' ';
					continue;
				}
				int nl,mr;
				if(li[nd]==0) nl=la[nd],mr=nx[nd];
				else nl=nd,mr=nd;
				bool fg=0;
				while(nr){
					if(nb>=mx){
						if(nf){
							if(mr<=n){
								int l=mr,r=n,nwo=0;
								while(l<=r){
									int md=(l+r)>>1;
									if(x[md]-x[nd]<=nr){
										nwo=md;
										l=md+1;
									}else{
										r=md-1;
									}
								}
								if(nwo) nb+=s[nwo]-s[mr-1];
							}
						}else{
							if(nl){
								int l=1,r=nl,nwo=0;
								while(l<=r){
									int md=(l+r)>>1;
									if(x[nd]-x[md]<=nr){
										nwo=md;
										r=md-1;
									}else{
										l=md+1;
									}
								}
								if(nwo) nb+=s[nd-1]-s[nwo-1];
							}
						}
						break;
					}
	//				cout<<rg-nr<<' '<<x[nd]<<' '<<nf<<' '<<nb<<endl;
					if(nf){
						if(nx[nd]<=n){
							if(x[nx[nd]]-x[nd]<=nr){
								nr-=x[nx[nd]]-x[nd];
								int nww=nx[nd];
								if(a[nx[nd]]<=nb){
									mr=nx[nx[nd]];
									nb+=a[nx[nd]],del(nx[nd]);
									fg=0;
								}else{
									if(fg) break;
									nf=!nf;
									fg=1;	
								}
								nd=nww;
							}else{
								break;
							}
						}else{
							break;
						}
					}else{
						if(la[nd]){
							if(x[nd]-x[la[nd]]<=nr){
								nr-=x[nd]-x[la[nd]];
								int nww=la[nd];
								if(a[la[nd]]<=nb){
									nl=la[la[nd]];
									nb+=a[la[nd]],del(la[nd]);
									fg=0;
								}else{
									if(fg) break;
									nf=!nf;
									fg=1;
								}
								nd=nww;
							}else{
								break;
							}
						}else{
							break;
						}
					}
				}
				cout<<nb<<' '; 
			}
			cout<<'\n';
		}
		return 0;
	}
	if(15<=c&&c<=17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				s[i]=s[i-1]+a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
				g[i]=max(g[i-1],a[i]-s[i-1]);
			}
			while(q--){
				int b,y,rg,cg=0;
				cin>>b>>y>>rg;
				int l=1,r=n;
				while(l<=r){
					int md=(l+r)>>1;
					if(x[md]-y<=rg){
						l=md+1;
						cg=md;
					}else{
						r=md-1;
					}
				}
				l=1,r=n;
				int noww=0;
				while(l<=r){
					int md=(l+r)>>1;
					if(g[md]<=b){
						l=md+1;
						noww=md;
					}else{
						r=md-1;
					}
				}
				cg=min(cg,noww);
				cout<<s[cg]+b<<' ';
			}
			cout<<'\n';
		}
		return 0;
	}
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			nx[i]=i+1;
			la[i]=i-1;
			li[i]=a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			int b,y,rg;
			cin>>b>>y>>rg;
			int nb=b,nd=y,nr=rg,nf=1;
			for(int i=1;i<=n;i++){
				nx[i]=i+1;
				la[i]=i-1;
				li[i]=a[i];
			}
			int l=1,r=n,now=-1;
			while(l<=r){
				int md=(l+r)>>1;
				if(x[md]>nd){
					now=md;
					r=md-1;
				}else{
					l=md+1;
				}
			}
			if(now==-1){
				cout<<nb<<' '; 
				continue;
			}
			if(nr>=x[now]-nd){
				nr-=x[now]-nd;
				if(a[now]<=nb) nb+=a[now],del(now);
				else nf=!nf;
				nd=now;
			}else{
				cout<<nb<<' '; 
				continue;
			}
			bool fg=0;
			while(nr){
//				cout<<rg-nr<<' '<<x[nd]<<' '<<nf<<' '<<nb<<endl;
				if(nf){
					if(nx[nd]<=n){
						if(x[nx[nd]]-x[nd]<=nr){
							nr-=x[nx[nd]]-x[nd];
							int nww=nx[nd];
							if(a[nx[nd]]<=nb){
								nb+=a[nx[nd]],del(nx[nd]);
								fg=0;
							}else{
								if(fg) break;
								nf=!nf;
								fg=1;	
							}
							nd=nww;
						}else{
							break;
						}
					}else{
						break;
					}
				}else{
					if(la[nd]){
						if(x[nd]-x[la[nd]]<=nr){
							nr-=x[nd]-x[la[nd]];
							int nww=la[nd];
							if(a[la[nd]]<=nb){
								nb+=a[la[nd]],del(la[nd]);
								fg=0;
							}else{
								if(fg) break;
								nf=!nf;
								fg=1;
							}
							nd=nww;
						}else{
							break;
						}
					}else{
						break;
					}
				}
			}
			cout<<nb<<' '; 
		}
		cout<<'\n';
	}
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
