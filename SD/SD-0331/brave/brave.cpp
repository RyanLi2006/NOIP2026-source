#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n,q,y,l,r,mid;
ll a[500005],b[500005],x,z;
void dfs2(int u,int re);
void dfs1(int u,int re){
	if(z<0 || (x<a[u] && x<a[re]) || u>n){
		return ;
	}
	if(x>=a[u]){
		z-=b[u+1]-b[u];
		x+=a[u];
		dfs1(u+1,re);
	}
	else{
		z-=b[u]-b[re];
		dfs2(re,u);
	}
}
void dfs2(int u,int re){
	if(z<0 || (x<a[u] && x<a[re]) || u<1){
		return ;
	}
	if(x>=a[u]){
		z-=b[u]-b[u-1];
		x+=a[u]; 
		dfs2(u-1,re);
	}
	else{
		z-=b[re]-b[u];
		dfs1(re,u);
	}
}
void dfs3(int u){
	if(z<0){
		return ;
	}
	if(x>=a[u]){
		z-=b[u+1]-b[u];
		x+=a[u];
		dfs3(u+1);
	}
	else{
		return ;
	}
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		if(c>=15 && c<=17){
			while(q--){
				cin>>x>>y>>z;
				if(y>b[n]){
					cout<<x<<' ';
					continue;
				}
				l=1,r=n;
				while(r>l){
					mid=(l+r)/2;
					if(b[mid]>=y){
						r=mid;
					}
					else{
						l=mid+1;
					}
				}
				z-=b[l]-y;
				dfs3(l);
				cout<<x<<' ';
			}
			continue;
		}
		while(q--){
			cin>>x>>y>>z;
			if(y>b[n]){
				cout<<x<<' ';
				continue;
			}
			l=1,r=n;
			while(r>l){
				mid=(l+r)/2;
				if(b[mid]>=y){
					r=mid;
				}
				else{
					l=mid+1;
				}
			}
			z-=b[l]-y;
			dfs1(l,l-1);
			cout<<x<<' ';
		}
		cout<<'\n';
	} 
	return 0;
}
