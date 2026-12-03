#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=2e5+5,mod=1e9+7;
ll t,n,m,f,vis[N],op[10],qp[10],sz[100],p=1,ans;
queue<ll>q;
void bfs(){
	q.push(f),vis[f]=1;
	while(q.size()!=0){
		ll x=q.front(),y=0;q.pop();
		for(ll i=0;i<n;i++)y+=x/qp[i]%(n+1);
		sz[y]++;
		for(ll i=1;i<=n;i++){
			for(ll l=1;l<=i;l++){
				for(ll r=i;r<=n;r++){
					y=x/qp[n-l+1]*qp[n-l+1]+x%qp[n-r]+i*op[r-l+1]*qp[n-r];
					if(!vis[y])q.push(y),vis[y]=1;
				}
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>t>>t;
	while(t--){
		cin>>n>>m,qp[0]=p=1,ans=f=0;
		for(ll i=1,x;i<=n;i++)cin>>x,f=f*(n+1)+x,op[i]=op[i-1]*(n+1)+1,qp[i]=qp[i-1]*(n+1);
		bfs();
		for(ll i=0;i<=n*n;i++,p=p*m%mod)(ans+=p*sz[i])%=mod,sz[i]=0;
		cout<<ans<<"\n";
	}
	return 0;
}
