#include<bits/stdc++.h>
using namespace std;
#define LL long long
const int N=1e5+5;
const int INF=0x3f3f3f3f;
const int MOD=1e9+7;
int res[N],n,p,a[N];
int power(int a,int b){
	int num=1;
	while(b){
		if(b&1){
			num=num*a%MOD;
		}
		a=a*a%MOD;
		b>>=1;
	} 
	return num;
}
int ans;
void dfs(int cur){
	if(cur==n+1){
		int sum=0;
		for(int i=1;i<=n;i++){
			sum+=res[i];
		}
		ans=(ans+power(p,sum))%MOD;
		return;
	}
	for(int i=1;i<=n;i++){
		res[cur]=i;
		dfs(cur+1);
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}

