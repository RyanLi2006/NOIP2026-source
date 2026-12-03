#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5;
int c,t,mod=1e9+7;
int n,p,ans;
int a[N],s[N];
bool chk(){
	bool f=1;
	for(int i=1;i<=n;i++){
		if(a[i]!=s[i]&&s[i]!=i)f=0;
	}
	if(f)return 1;
	for(int i=1;i<=n;i++){
		if(s[s[i]]==0)return 0;
		if(i<=s[i]){
			for(int j=i;j<=s[i];j++){
				if(s[j]!=s[i]&&s[j]!=j&&s[j]<j){
					return 0;
				}
			}
		}
		else{
			for(int j=s[i];j>=i;j--){
				if(s[j]!=s[i]&&s[j]!=j&&s[j]>j)return 0;
			}
		}
	}
	
	return 1;
}
int pw(int x){
	int res=1;
	while(x--)res=res*p%mod;
	return res;
}
void dfs(int x){
	if(x>n){
		if(chk()){
			int sum=0;
			for(int i=1;i<=n;i++)sum+=s[i];
			ans=(ans+pw(sum))%mod;
		}
		return;
	}
	for(int i=0;i<=n;i++){
		if(a[x]!=0&&i==0)continue;
		s[x]=i;
		dfs(x+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n<=16){
			dfs(1);
			cout<<ans<<"\n";
		}
	}
	return 0;
}

