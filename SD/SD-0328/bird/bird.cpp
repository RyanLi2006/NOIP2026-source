#include<bits/stdc++.h>
#define endl "\n"
#define pb push_back
#define mkp make_pair
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
//value
const int inf=2147483647;
const int mod=1e9+7;
ll vis[700005],po[1000],a[10005];


//function
void solve(){
	ll n,p;
	cin>>n>>p;
	for(int i=0;i<=n*pow(10,n-1);i++)vis[i]=0;
	po[0]=1;
	for(int i=1;i<=n*n+2;i++)po[i]=(po[i-1]*p)%mod;
	for(int i=1;i<=n;i++)cin>>a[i];
	ll tmp=0;
	for(int i=1;i<=n;i++)tmp=tmp*10+a[i];
	queue<ll>q;
	q.push(tmp);
	int ans=0;
	while(!q.empty()){
		int now[7];
		ll t=q.front();
		q.pop();
		vis[t]=1;
		ll tt=0;
		for(int i=n;i>=1;i--){
			now[i]=t%10;
			t/=10;
			tt+=now[i];
		}
		ans=(ans+po[tt])%mod;
		for(int k=1;k<=n;k++){
			for(int l=1;l<=k;l++){
				for(int r=k;r<=n;r++){
					ll cnt=0;
					for(int i=1;i<=n;i++){
						if(i>=l && i<=r)cnt=cnt*10+k;
						else cnt=cnt*10+now[i];
					}
					if(vis[cnt]==1)continue;
					q.push(cnt);
					vis[cnt]=1;
				}
			}
		}
	}
	cout<<ans<<endl;
	
	
	return ;
}



int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	
	
	return 0;
}
