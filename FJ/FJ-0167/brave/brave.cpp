#include<bits/stdc++.h>
#define ll long long 
using namespace std;
int n,Q;
ll w[1000006];
ll q[1000006];
ll s[1000006];
ll p,h,t;
ll dp[1000006][50][2];
ll x[1000006];
ll l[1000006];
ll r[1000006];
ll qz[1000006];
ll llg[1000006];
ll po[50];
ll solve(ll a,ll b,ll c){
	ll ans=a;
	ll now=a;
	ll to=lower_bound(x+1,x+n+1,b)-x;
//	cout<<to<<"\n";
	ll z=to-1,y=to;ll np=to-1;
	ll tt=c;
	tt-=x[to]-b;
//	cout<<tt<<"\n";
	ll lz=0,ly=0;
	bool v=0;
	if(tt>=0&&a>=w[to]){
		now+=w[to];
		ans+=w[to];
		np=to+1;
//		y=to+1;
//		z=to;
	}
	else if(tt<0)return ans;
	else if(a<w[to]){
		v=1;
		np=to-1;
		tt-=x[to]-x[to-1];
	}
//	cout<<tt<<" "<<np<<" "<<now<<" "<<v<<"\n";
	while(tt>0){
		if(z==lz&&y==ly)break;
		ll o=-1;
		
//		cout<<tt<<" "<<np<<" "<<now<<" "<<v<<"now\n";
		if(v==0){
			if(a<w[np]){
				v=1;
				np=y;
				tt-=x[np]-x[z];
				lz=z;ly=y;
				continue;
			}
			for(int i=0;i<=50;i++){
				if(!(now+qz[dp[np][i][0]-1]-qz[np-1]>=w[dp[np][i][0]]&&tt>=x[dp[np][i][0]]-x[np]))break;
				o=i;
			}
			if(o!=-1){
				now+=qz[dp[np][o][0]-1]-qz[np-1];
				ans+=qz[dp[np][o][0]-1]-qz[np-1];
				tt-=x[dp[np][o][0]]-x[np];
				np=dp[np][o][0];
				y=np;
			}
			else{
				ll zz=1;
				v=1;
				tt=0;
			}
		}
		else if(v==1){
			if(a<w[np]){
				v=0;
				np=z;
				tt-=x[y]-x[np];
				lz=z;ly=y;
				continue;
			}
			for(int i=0;i<=50;i++){
				if(!(qz[np]+now-qz[dp[np][i][1]]>=w[dp[np][i][1]]&&tt>=x[np]-x[dp[np][i][1]]))break;
				o=i;
			}
			if(o!=-1){
				now+=qz[np]-qz[dp[np][o][1]-1];
				ans+=qz[np]-qz[dp[np][o][1]-1];
				tt-=x[np]-x[dp[np][o][1]];
				np=dp[np][o][1];
				z=np;
			}	
			else{
				v=0;
				tt=1;
			}		
		}
//		cout<<tt<<" "<<np<<" "<<now<<" "<<v<<"\n";
		lz=z;ly=y;
	}
	return ans;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	llg[1]=0;
	for(int i=2;i<=1000006;i++){
		llg[i]=llg[i>>1]+1;
	}
	po[0]=1;
	for(int i=1;i<=50;i++){
		po[i]=po[i-1]<<1;
	}
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++){
			cin>>w[i];
			qz[i]=qz[i-1]+w[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		w[n+1]=1e18;
		x[n+1]=1e18;
		w[0]=1e18;
		x[0]=-1e18;
		p=0;h=0;t=0;
		for(int i=1;i<=n+1;i++){
			dp[i][0][0]=i+1;
			dp[i][0][1]=i-1;
		}
//		for(int i=1;i<=n;i++){
//			cout<<qz[i]<<" ";
//		}
//		cout<<"\n";
		for(int i=1;i<=llg[n];i++){
			for(int j=1;j<=n;j++){
				dp[j][i][0]=dp[j][i-1][0];
				if(qz[dp[j][i-1][0]-1]-qz[j-1]+w[j]>=w[dp[j][i-1][0]]){
					dp[j][i][0]=dp[dp[j][i-1][0]][i-1][0];
				}
			}
		}
		for(int i=1;i<=llg[n]+1;i++){
			for(int j=n;j>=1;j--){
				dp[j][i][1]=dp[j][i-1][1];
				if(qz[j]-qz[dp[j][i-1][1]]+w[j]>=w[dp[j][i-1][1]]){
					dp[j][i][1]=dp[dp[j][i-1][1]][i-1][1];
				}
			}
		}
//		for(int i=0;i<=llg[n]+1;i++){
//			for(int j=1;j<=n;j++){
//				cout<<dp[j][i][0]<<" ";
//			}
//			cout<<"\n";
//		}
//		cout<<"\n&&&&&&&&\n";
//		for(int i=0;i<=llg[n]+1;i++){
//			for(int j=1;j<=n;j++){
//				cout<<dp[j][i][1]<<" ";
//			}
//			cout<<"\n";
//		}
//		cout<<"\n_______\n";
		for(ll i=1,a,b,c;i<=Q;i++){
			cin>>a>>b>>c;
//			solve(a,b,c);
			cout<<solve(a,b,c)<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
