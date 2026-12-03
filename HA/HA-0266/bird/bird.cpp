#include<bits/stdc++.h>
using namespace std;
int n,q,c,t,a[100100],cnt;
long long pw[100100];
const int mod=1e9+7;
map<string,bool> mp;
void dfs(string S){
	if(mp[S])return;
	int ans=0;
	for(int i=1;i<=n;i++)ans+=(S[i]-'0');
	mp[S]=1;
	cnt=(cnt+pw[ans])%mod;
	for(int i=1;i<=n;i++)for(int j=i;j<=n;j++){
		for(int k=i;k<=j;k++){
			string s=S;
			for(int l=i;l<=j;l++)s[l]=((char)k+'0');
			dfs(s);
		} 
	}
}
void solve(){
	mp.clear();
	scanf("%d%d",&n,&q);
	string S=" ";
	pw[0]=1;
	for(int i=1;i<=n*n;i++)pw[i]=(pw[i-1]*q)%mod;
	for(int i=1;i<=n;i++)scanf("%d",&a[i]),S+=((char)a[i]+'0');
	dfs(S);
	printf("%d\n",cnt);cnt=0;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)solve();
	return 0;
}
