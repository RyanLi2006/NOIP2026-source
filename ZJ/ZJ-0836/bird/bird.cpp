#include<iostream>
#include<vector>
#include<map>
#include<ctime>
#include<cstdlib>
using namespace std;
#define int long long 
#define MOD 1000000007
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	srand((unsigned int)(20261128));
	while(t--){
		int n,p;
		cin>>n>>p;
		vector<int>quickpow(1005,0);
		quickpow[0]=1;
		for(int i=1;i<=1000;i++){
			quickpow[i]=quickpow[i-1]*p;
			if(quickpow[i]>=MOD)quickpow[i]%=MOD;
		}
		vector<int>a(n+1,0);
		vector<int>b(n+1,0);
		map<vector<int>,bool>vis;
		int ssum=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			ssum+=a[i];
		}
		vis[a]=true;
		int ans=0;
		ans+=quickpow[ssum];
		if(ans>=MOD)ans%=MOD;
		for(int i=1;i<=1000;i++){
			b=a;
			for(int j=1;j<=10000;j++){
				int s=rand()%n+1;
				int l=rand()%s+1;
				int r=rand()%(n-s+1)+s;
				for(int k=l;k<=r;k++){
					b[k]=s;
				}
				if(vis[b])continue;
				vis[b]=true;
				int sum=0;
				for(int k=1;k<=n;k++){
					sum+=b[k];
				}
				ans=ans+quickpow[sum];
				if(ans>=MOD)ans%=MOD;
			}
		}
		cout<<ans<<endl;
	}
}
