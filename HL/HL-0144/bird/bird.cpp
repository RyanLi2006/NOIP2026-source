#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=1e9+7;
int n,p;
int a[N];
long long ans;
map<string,int> mp;
int qmi(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=1ll*res*a%mod;
		b>>=1;
		a=1ll*a*a%mod;
	}
	return res;
}
void dfs(string s){
	mp[s]=1;
	int sum=0;
	for(int i=0;i<n;i++){
		sum+=(int)(s[i]-'0');
	}
	ans=(ans+qmi(p,sum))%mod;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				string t=s;
				for(int j=l;j<=r;j++){
					t[j-1]=(char)(i+'0');
				}
				if(!mp[t]) dfs(t);
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int id,T;
	scanf("%d%d",&id,&T);
	while(T--){
		scanf("%d%d",&n,&p);
		string s="";
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			s+=(char)(a[i]+'0');
		}
		mp.clear();
		ans=0;
		dfs(s);
		printf("%lld\n",ans);
	}
	return 0;
}
