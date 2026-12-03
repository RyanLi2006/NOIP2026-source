#include <bits/stdc++.h>
#define int unsigned long long
using namespace std;

int a[5005];
int n,p;
int hsh(int l,int r,int x){
	int res=1;
	for (int i=1;i<l;i++) res=(res*19991+a[i])%100000007;
	for (int i=l;i<=r;i++) res=(res*19991+x)%100000007;
	for (int i=r+1;i<=n;i++) {
		res=(res*19991+a[i])%100000007;
	}
	return res;
}
int hsh2(int l,int r){
	int res=1;
	for (int i=1;i<=n;i++) res=(res*19991+a[i])%100000007;
	return res;
}
inline int fpow(int a,int b){
	int res=1;
	while (b){
		if (b&1) res=res*a%1000000007;
		b>>=1;
		a=a*a%1000000007;
	}
	return res%1000000007;
}
int sum[5005]; 
main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;cin>>c>>t;
	for (int i=1;i<=t;i++){
		memset(a,0,sizeof a);
		memset(sum,0,sizeof sum);
		unordered_map<int,bool> mp;
		int ans=0;
		cin>>n>>p;
		for (int i=1;i<=n;i++) {
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for (int l=1;l<=n;l++){
			for (int r=l;r<=n;r++){
				for (int x=l;x<=r;x++){
					int h=hsh(l,r,x);
					if (mp[h]==1) continue;
					mp[h]=1;
					int s=sum[l-1]+x*(r-l+1)+(sum[n]-sum[r]);
					ans=(ans+fpow(p,s))%1000000007;
				}
				int h=hsh2(l,r);
				if (mp.find(h)!=mp.end()) continue;
				mp[h]=1;
				int s=sum[n];
				ans=(ans+fpow(p,s))%1000000007;
			}
		}
		cout<<ans<<"\n";
	}
}
