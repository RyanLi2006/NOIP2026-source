#include<bits/stdc++.h>
#define int long long
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
const int maxn=10,mod=1e9+7;
int cid,T,n,p;
map<int,bool>mp;
int a[maxn];
int calc(){
	int res=0;
	for(int i=1;i<=n;i++)res=res*10+a[i];
	return res;
}
void dfs(){
	int tt=calc();
	if(mp.count(tt))return;
	mp[tt]=1;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			for(int k=i;k<=n;k++){
				int org[maxn];
				for(int t=1;t<=n;t++)org[t]=a[t];
				for(int t=j;t<=k;t++)a[t]=i;
				dfs();
				for(int t=j;t<=k;t++)a[t]=org[t];
			}
		}
	}
}
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int ck(int S){
	int sum=0;
	for(int i=1;i<=n;i++)sum+=(S%10),S/=10;
	return qpow(p,sum);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	IOS
	cin>>cid>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs();
		int ans=0;
		for(auto v:mp)ans=(ans+ck(v.first))%mod;
		cout<<ans<<"\n"; 
		mp.clear();
	} 
	return 0;
}

