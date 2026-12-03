#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
int c,T,n,bs,a[5001],b[5001],now,lst[5001],f[5001],sum,ans;
string s;
map<string,bool> mp;
long long qkpow(long long n1,long long n2) {
	long long res=1;
	while(n2) {
		if(n2&1) res=res*n1%mod;
		n1=n1*n1%mod;
		n2>>=1;
	}
	return res;
}
void dfs(int num) {
	int lst[5001];
	for(int i=1;i<=n;i++) {
		if(!f[i]) {
			f[i]=1;
			for(int j=1;j<=n;j++) lst[j]=b[j];
			for(int j=1;j<=i;j++) {
				for(int k=i;k<=n;k++) {
					for(int p=j;p<=k;p++) num=(num+i-b[p]+mod*10)%mod,b[p]=i;
					s="";
					for(int p=1;p<=n;p++) {
						now=b[p];
						while(now) {
							s+=(char)(now%10+48);
							now/=10;
						}
					}
					if(!mp[s]) ans=(ans+qkpow(bs,num))%mod,mp[s]=1;
					dfs(num);
					for(int p=j;p<=k;p++) num=(num+lst[p]-b[p]+mod*10)%mod,b[p]=lst[p];
				}
			}
			f[i]=0;
		}
	}
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--) {
		mp.clear(),s="";
		cin>>n>>bs,sum=ans=0;
		for(int i=1;i<=n;i++) cin>>a[i],b[i]=a[i];
		for(int i=1;i<=n;i++) sum+=a[i],s+=(char)(a[i]+48);
		mp[s]=1;
		ans+=qkpow(bs,sum);
		dfs(sum);
		cout<<ans<<"\n";
	}
	return 0;
}
