#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[17];
int c[25];
int n,P;
const int mod=1e9+7;
map<string,int>mp;
string p(int x){
	string s="";
	if(x<=9){
		s+=(x+'0');
		return s;
	}
	else{
		s+=(x/10+'0');
		s+=(x%10+'0');
		return s;
	}
}
//x表示当前选什么数，l表示上一个被覆盖什么（未覆盖为0)，k表示当前位置前面有多少个没有被覆盖的 
int mypow(int a,int b){
	int ret=a,ans=1;
	while(b>0){
		if(b%2==1){
			ans=(ans*ret)%mod;
		}
		b/=2;
		ret=(ret*ret)%mod;
	}
	return ans;
}
int ans=0;
//la表示上一个未被染色的位置 
void dfs(int x,int la){
	if(x==n+1){
		string an="";
		for(int i=1;i<=n;i++){
			if(c[i]!=0 and c[c[i]]==0)return ;
			if(c[i]!=0){
				if(c[i]>i and c[c[i]]<c[i])return ;
			}
		}
		for(int i=1;i<=n;i++){
			if(c[i]==0)c[i]=a[i];
			an+=p(c[i]);
		}
		if(mp[an]==0){
			mp[an]=1;
			int S=0; 
			for(int i=1;i<=n;i++){
				S+=c[i];
			}
			ans=(ans+mypow(P,S))%mod;
		}
		return ;
	}
	c[x]=0;
	dfs(x+1,x);
	for(int i=la+1;i<=n;i++){
		c[x]=i;
		dfs(x+1,0);
		c[x]=0;
	} 
	
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int y,t;
	cin>>y>>t;
	while(t--){
		mp.clear();
		cin>>n>>P;
		for(int i=1;i<=20;i++)c[i]=0;
		for(int i=1;i<=20;i++)a[i]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1,0);
		cout<<ans<<endl;
	}
	
	return 0;
} 
