#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct node{
	ll v,w;
};
node a[500005];
ll c,t,n,q,vis[500005],sumx[500005],sumr[500005],f[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(ll k=1;k<=t;k++){
		cin>>n>>q;
		memset(sumx,0,sizeof(sumx));
		memset(f,0,sizeof(f));
		memset(sumr,0,sizeof(sumr));
		sumr[n+1]=1e18;
		f[n+1]=1e18;
		for(ll i=1;i<=n;i++){
			cin>>a[i].w;
			sumx[i]=sumx[i-1]+a[i].w;
			f[i]=max(f[i-1],a[i].w-sumx[i-1]);
		}
		for(ll i=1;i<=n;i++){
			cin>>a[i].v;
			sumr[i]=a[i].v-a[1].v;
		}
		for(ll i=1;i<=q;i++){
			ll b,y,r;
			cin>>b>>y>>r;
			if(y<a[1].v){
				r-=a[1].v-y;
				ll p=min(upper_bound(f+1,f+1+n,b)-f-1,upper_bound(sumr+1,sumr+1+n,r)-sumr-1);
				cout<<b+sumx[p-1]<<" ";
			}else if(c==18||c==19){
				
			}else{
				vector<ll> vis(n+1,0);
				if(y>a[n].v){
					cout<<b<<" ";
					continue;
				}
				ll cnt,flag=1;
				for(ll j=1;j<n;j++){
					if(a[j].v<y&&y<a[j+1].v){
						cnt=j+1;
						break;
					}
				}
				while(r>=0){
					if(flag==1){
						while(vis[cnt]){
							cnt++;
						}
						if(cnt>n){
							cout<<b<<" ";
							break;
						}
						if(r>=a[cnt].v-y&&b>=a[cnt].w){
							r-=a[cnt].v-y;
							b+=a[cnt].w;
							y=a[cnt].v;
							vis[cnt]=1;
						}else if(r<a[cnt].v-y){
							cout<<b<<" ";
							break;
						}else{
							r-=a[cnt].v-y;
							flag=-1;
							y=a[cnt].v;
						}
					}else{
						while(vis[cnt-1]){
							cnt--;
						}
						if(cnt-1<1){
							cout<<b<<" ";
							break;
						}
						if(r>=y-a[cnt-1].v&&b>=a[cnt-1].w){
							r-=y-a[cnt-1].v;
							b+=a[cnt-1].w;
							y=a[cnt-1].v;
							vis[cnt-1]=1;
						}else if(r<y-a[cnt-1].v){
							cout<<b<<" ";
							break;
						}else{
							r-=y-a[cnt-1].v;
							flag=1;
							y=a[cnt-1].v;
						}
					}
				}
			}
		}
		cout<<endl;
	}
	return 0;
}
