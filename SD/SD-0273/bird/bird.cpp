#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5010;
const ll MOD=1e9+7;
int C,T;
int n;
ll p;
int a[N];
bitset<1000010> vis;
ll pw[N],ans;
int pw10[N];
void dfs(int S){
	if(vis[S]) return ;
	vis[S]=1;
	int tmp=S,sum=0;
//	cout<<S<<'\n';
	for(int i=1;i<=n;i++){
		sum+=tmp%10;
		tmp/=10;
	}
//	cout<<'\n';
	ans=(ans+pw[sum])%MOD;
	for(int l=1;l<=n;l++){
		for(int x=l;x<=n;x++){
			int resS=S;
			for(int k=l;k<=x;k++){
				int s1=resS/pw10[n-k+1];
				s1*=pw10[n-k+1];
				int s2=resS%pw10[n-k];
				resS=s1+x*pw10[n-k]+s2;
			} 
			dfs(resS);
			for(int r=x+1;r<=n;r++){
				int s1=resS/pw10[n-r+1];
				s1*=pw10[n-r+1];
				int s2=resS%pw10[n-r];
				resS=s1+x*pw10[n-r]+s2;
				dfs(resS);
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		pw[0]=pw10[0]=1;
		vis=0;
		for(int i=1;i<=36;i++) pw[i]=pw[i-1]*p%MOD;
		for(int i=1;i<=n;i++) pw10[i]=pw10[i-1]*10;
		ans=0;
		int stat=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++){
			stat*=10;
			stat+=a[i];
		}
//		cout<<"! "<<stat<<'\n';
		dfs(stat);
		cout<<ans<<'\n';
	}
	return 0;
}
//Air, feather
