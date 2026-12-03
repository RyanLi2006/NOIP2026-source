#include<bits/stdc++.h>
using namespace std;
#define ll long long
struct N{
	int l,r;
	ll m;
};
N tr1[2000005],tr2[2000005];
int n,a[500005],x[500005];
ll s[500005];
void push_up1(int x){
	tr1[x].m = max(tr1[x<<1].m,tr1[x<<1|1].m);
}
void build1(int x,int l,int r){
	tr1[x].l = l;
	tr1[x].r = r;
	if(l==r){
		tr1[x].m = a[l]-s[l-1];
		return;
	}
	int mid=(l+r)>>1;
	build1(x<<1,l,mid);
	build1(x<<1|1,mid+1,r);
	push_up1(x);
}
ll query1(int x,int l,int r){
	if(tr1[x].l>=l&&tr1[x].r<=r){
		return tr1[x].m;
	}
	int mid=(tr1[x].l+tr1[x].r)>>1;
	ll res=-1e17;
	if(l<=mid){
		res = max(res,query1(x<<1,l,r));
	}
	if(r>mid){
		res = max(res,query1(x<<1|1,l,r));
	}
	return res;
}
void push_up2(int x){
	tr2[x].m = max(tr2[x<<1].m,tr2[x<<1|1].m);
}
void build2(int x,int l,int r){
	tr2[x].l = l;
	tr2[x].r = r;
	if(l==r){
		tr2[x].m = a[l]-s[n]+s[l];
		return;
	}
	int mid=(l+r)>>1;
	build2(x<<1,l,mid);
	build2(x<<1|1,mid+1,r);
	push_up2(x);
}
ll query2(int x,int l,int r){
	if(tr2[x].l>=l&&tr2[x].r<=r){
		return tr2[x].m;
	}
	int mid=(tr2[x].l+tr2[x].r)>>1;
	ll res=-1e17;
	if(l<=mid){
		res = max(res,query2(x<<1,l,r));
	}
	if(r>mid){
		res = max(res,query2(x<<1|1,l,r));
	}
	return res;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i] = s[i-1]+a[i];
		}
		build1(1,1,n);
		build2(1,1,n);
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			int y,u,v;
			ll b,g;
			bool f=1;
			cin>>b>>y>>g;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			v = lower_bound(x+1,x+n+1,y)-x;
			u = v-1;
			while(g){
				if(a[u]>b&&a[v]>b){
					break;
				}
				int l,r;
				if(f){
					if(v>n){
						break;
					}
					if(x[v]-y>g){
						break;
					}
					if(a[v]>b){
						g-=x[v]-y;
						y = x[v];
						f = !f;
						continue;
					}
					if(x[n]-y<=g&&query1(1,v,n)+s[v-1]<=b){
						b+=s[n]-s[v-1];
						break;
					}
					l = v;
					r = n;
					int cnt;
					while(l<=r){
						int mid=(l+r)>>1;
						if(x[mid]-y>g){
							r = mid-1;
						}else if(query1(1,v,mid)+s[v-1]<=b){
							cnt = mid;
							l = mid+1;
						}else{
							r = mid-1;
						}
					}
					b+=s[cnt]-s[v-1];
					g-=x[cnt+1]-y;
					v = cnt+1;
					y = x[cnt+1];
				}else{
					if(u<1){
						break;
					}
					if(y-x[u]>g){
						break;
					}
					if(a[u]>b){
						g-=y-x[u];
						y = x[u];
						f = !f;
						continue;
					}
					if(y-x[1]<=g&&query2(1,1,u)+s[n]-s[u]<=b){
						b+=s[u];
						break;
					}
					l = 1;
					r = u;
					int cnt;
					while(l<=r){
						int mid=(l+r)>>1;
						if(y-x[mid]>g){
							l = mid+1;
						}else if(query2(1,mid,u)+s[n]-s[u]<=b){
							cnt = mid;
							r = mid-1;
						}else{
							l = mid+1;
						}
					}
					b+=s[u]-s[cnt-1];
					g-=y-x[cnt-1];
					u = cnt-1;
					y = x[cnt-1];
				}
				f = !f;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
6 1
8 1 2 8 1 1
-6 -4 -2 0 2 4
3 -3 1000

6


0 1
6 1
8 1 2 8 1 1
-6 -4 -2 0 2 4
4 -3 1000

7
*/
