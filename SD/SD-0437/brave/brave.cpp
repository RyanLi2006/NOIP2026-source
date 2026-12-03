#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=6e5+5;
int cc,t,n,q,vis[N];
ll a[N],x[N],m[N],d[N];
bool flag1,flag2,flag3,flag4[N];
struct Node{
	ll b,y,r;
}g[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>cc>>t;
	while(t--){
		flag1=0;flag2=0;flag3=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			d[i]=a[i]-a[i-1];	
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			if(x[i]<=N){
				m[x[i]]=i;
				flag4[x[i]]=1;	
			}	
		}
		for(int i=1;i<=q;i++){
			cin>>g[i].b>>g[i].y>>g[i].r;
			if(g[i].r>1000) flag1=1;
			if(g[i].y>x[1]) flag2=1;
			if(g[i].y!=g[i-1].y&&i!=1) flag3=1;	
		}
		if(!flag1){
			for(int i=1;i<=q;i++){
				ll nb=g[i].b,ny=g[i].y,nr=g[i].r;
				for(int j=1;j<=n;j++) flag4[x[j]]=1;
				int to=0,nw=ny,nv=nb;
				for(int j=1;j<=nr;j++){
					if(to==0) nw++;
					else nw--;
					if(flag4[nw]){
						if(nv>=a[nw]){
							flag4[nw]=0;
							nv+=a[nw];
						}
						else to^=1;
					}
				}
				cout<<nv<<" ";
			}
			cout<<"\n";
			continue;
		}
		else if(!flag2){
			for(int i=1;i<=q;i++){
				ll nb=g[i].b,ny=g[i].y,nr=g[i].r;
				for(int j=1;j<=n;j++){
					if(nr<x[j]) break;
					if(nb>=a[j]) nb+=a[j];
					else break;
				}
				cout<<nb<<" ";
			}
			cout<<"\n";
			continue;
		}
	} 
	return 0;
}
