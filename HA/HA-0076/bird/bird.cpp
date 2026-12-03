#include<bits/stdc++.h>
using namespace std;

#define maxn 60000
#define ll long long

int c,t;
int n,p;
ll ans;
ll a[maxn],pos[maxn],b[maxn],fac[maxn];
const ll mod=1e9+7;


void solve(int x,int r,int u){
	if(x==n+1){
		ans+=fac[u];
		ans%=mod;
		return;
	}
	solve(x+1,r,u);
	if(r<x){
		for(int i=r+1;i<=n;i++){
			for(int j=r+1;j<=i;j++){
				b[j]=x;
			}
			solve(x+1,i,(u+(i-r)*x)%mod);
			for(int j=r+1;j<=i;j++){
				b[j]=a[i];
			}
		}	
	}
	
}

int main(){
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ans=0;
		fac[0]=1;
		for(int i=1;i<=n*n;i++){
			fac[i]=fac[i-1]*p%mod;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		solve(1,0,0);
		cout<<ans<<"\n";
	}
	
	
	return 0;
} 
