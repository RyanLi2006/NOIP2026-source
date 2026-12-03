#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1000000007;
int c,t;
int n,p;
int a[50005];
int b[50005];
bool vis[50005];
int ans;
int qpow(int a1,int b1){
	if(b1==0)return 1;
	if(b1==1)return a1;
	int tmp=qpow(a1,b1/2);
	tmp=(tmp*tmp)%mod;
	if(b1&1)tmp=(tmp*a1)%mod;
	return tmp;
}
bool ck[1000006];
bool check(){
	int cnt=0;
	for(int i=1;i<=n;i++){
		cnt+=((b[i]+1)*qpow(7,i-1));
	}
	if(ck[cnt])return false;
	else {
		ck[cnt]=true;
		return true;
	}
}
void dfs(int step,int sum){
	if(step>=n+1){
		if(check()){
			ans+=qpow(p,sum);
			ans%=mod;	
		}
		return;
	}
	int dow=1;
	int xxx=1;
	for(int i=1;i<step;i++){
		if(b[i]>=step&&vis[i])dow=max(dow,i+1);
		if(!vis[i])xxx=max(xxx,i+1); 
	}
	for(int i=max(dow,xxx);i<=n;i++){
		b[step]=i;
		vis[step]=true;
		dfs(step+1,sum+i);
	}
	if(dow==1){
		b[step]=a[step];
		vis[step]=false;
		dfs(step+1,sum+a[step]);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1,0);
		cout<<ans<<endl;
	}
    return 0;
}

