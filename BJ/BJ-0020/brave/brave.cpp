#include<bits/stdc++.h>
using namespace std;

const int N=5e5,lg=19;
const long long inf=1e18,lv=30;

int tid,t;
int n,q;
long long a[N+5];
int p[N+5];

long long s[N+5];

long long qsm(int l,int r){
	if(l>r){
		return 0;
	}
	if(l==0){
		return s[r];
	}
	return s[r]-s[l-1];
}

int la[N+5];
int lst[lv+1][N+5];
int nxt[lv+1][N+5];

void get_ptr(int g){
	for(int i=0;i<=n+1;++i){
		if(la[i]<=g){
			if(i!=0){
				lst[g][i]=lst[g][i-1];
			}
			lst[g][i]=min(lst[g][i],i);
		}
		else{
			lst[g][i]=n+1;
		}
	}
	for(int i=n+1;i>=0;--i){
		if(la[i]<=g){
			if(i!=n+1){
				nxt[g][i]=nxt[g][i+1];
			}
			nxt[g][i]=max(nxt[g][i],i);
		}
		else{
			nxt[g][i]=0;
		}
	}
	return;
}

void solve(){
	a[0]=inf;
	a[n+1]=inf;
	s[0]=a[0];
	for(int i=1;i<=n+1;++i){
		s[i]=s[i-1]+a[i];
	}
	for(int i=0;i<=n+1;++i){
		la[i]=min(__lg(a[i]),lv);
	}
	for(int g=0;g<=lv;++g){
		get_ptr(g);
	}
	return;
}

int d2f(int x){
	int rt=0;
	for(int i=lg;i>=0;--i){
		if(rt+(1<<i)<=n && p[rt+(1<<i)]<=x){
			rt+=(1<<i);
		}
	}
	return rt;
}

long long QRY(long long w,int x,long long t){
	int L=d2f(x),R=L+1;
	int o=0;
	while(t!=0){
		if(w<a[L] && w<a[R]){
			break;
		}
		if(o==0){
			while(a[R]<=w){
				int nw=R;
				int lw=min(__lg(w),lv);
				if(la[R]<lw){
					nw=nxt[lw-1][R];
				}
				if(p[nw]-x<=t){
					t-=(p[nw]-x);
					x=p[nw];
					w+=qsm(R,nw);
					R=nw+1;
					continue;
				}
				nw=R-1;
				for(int g=lg;g>=0;--g){
					if(nw+(1<<g)<=n && p[nw+(1<<g)]-x<=t){
						nw+=(1<<g);
					}
				}
				w+=qsm(R,nw);
				t=0;
				break;
			}
			if(R==n+1 || t==0){
				break;
			}
			if(p[R]-x<=t){
				t-=(p[R]-x);
				x=p[R];
			}
			else{
				break;
			}
		}
		else{
			while(a[L]<=w){
				int nw=L;
				int lw=min(__lg(w),lv);
				if(la[L]<lw){
					nw=lst[lw-1][L];
				}
				if(x-p[nw]<=t){
					t-=(x-p[nw]);
					x=p[nw];
					w+=qsm(nw,L);
					L=nw-1;
					continue;
				}
				nw=L+1;
				for(int g=lg;g>=0;--g){
					if(nw-(1<<g)>=1 && x-p[nw-(1<<g)]<=t){
						nw-=(1<<g);
					}
				}
				w+=qsm(nw,L);
				t=0;
				break;
			}
			if(L==0 || t==0){
				break;
			}
			if(x-p[L]<=t){
				t-=(x-p[L]);
				x=p[L];
			}
			else{
				break;
			}
		}
		o^=1;
	}
	return w;
}

int w_,x_;
long long tm_;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>tid>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		for(int i=1;i<=n;++i){
			cin>>p[i];
		}
		solve();
		while(q--){
			cin>>w_>>x_>>tm_;
			cout<<QRY(w_,x_,tm_)<<' ';
		}
		cout<<'\n';
	}
	return 0;
}//answer 100pts
