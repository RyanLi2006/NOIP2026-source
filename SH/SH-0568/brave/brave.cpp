#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll C,T,n,q;
ll a[600005],x[600005],pre[600005],c[600005],vis[600005],ka[600005];
ll b,y,t;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
			c[i]=a[i]-pre[i-1];
			c[i]=max(c[i-1],c[i]);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>t;
			if(C>=15&&C<=17){
				int p1=upper_bound(x+1,x+n+1,y+t)-x-1;
				int p2=upper_bound(c+1,c+n+1,b)-c-1;
				if(y+t<x[1]) p1=0;
				if(b<c[1]) p2=0;
				cout<<pre[min(p1,p2)]+b<<" ";
			}else{
				for(int i=1;i<=n;i++){
					vis[i]=ka[i]=0;
				}
				int d=1;
				int p=upper_bound(x+1,x+n+1,y)-x;
				while(t>=0){
					if(p==0||p==n+1){
						break;
					}
					t-=abs(x[p]-y);
					if(t<0) break;
					y=x[p];
					if(!vis[p]){
						if(b>=a[p]){
							vis[p]=1;
							b+=a[p];
						}else{
							if(ka[p]) break;
							ka[p]=1;
							d*=-1;
						}
					}
					p+=d;
				}
				cout<<b<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}
