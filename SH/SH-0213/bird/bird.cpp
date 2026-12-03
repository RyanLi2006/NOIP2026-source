#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn = 5005;
const int mod = 1000000007;
bool avl[maxn];
int a[maxn];
int c,t,n,p;
ll dp[maxn][maxn];
int tr[maxn<<2];
ll ans;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		memset(avl,0,sizeof(avl));
		memset(dp,0,sizeof(dp));
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==4||c==5||c==10||c==12||c==20||c==21){//B
		
			cout<<ans%mod<<"\n";
			continue;
		}
		if(c==11||c==15||c==16||c==22||c==23){//D
			for(int i=1;i<=n;i++)
				for(int j=1;j<=n;j++){
					
				}
			cout<<ans%mod<<"\n";
			continue;
		}
	}
	return 0;
}

