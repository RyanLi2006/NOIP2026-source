#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
//敲个随机化试试人品
//估分4分 
const int mod=1e9+7;
int c,t,n,p,ans,a[5005],b[5005];
unordered_map<ull,bool> mp;
ull Hash(){
	ull num=0;
	for(int i=1;i<=n;i++)
		num=num*(n+2)+(b[i]+1);
	return num;
}
int ksm(int a,int b){
	int mul=1;
	while(b){
		if(b&1)mul=mul*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return mul;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		int cnt=5e5;
		mp.clear();
		ans=0;
		for(int i=1;i*i<=cnt;i++){
			for(int j=1;j<=n;j++)b[j]=a[j];
			for(int j=1;j*j<=cnt;j++){
				int l=rand()%n+1,r=rand()%n+1;
				if(l>r)swap(l,r);
				int x=rand()%(r-l+1)+l;
				for(int k=l;k<=r;k++)b[k]=x;
				ull key=Hash();
				if(!mp[key]){
					mp[key]=1;
					int sum=0;
					for(int k=1;k<=n;k++)
						sum+=b[k];
					ans=(ans+ksm(p,sum))%mod;
				}
			}
		}
		//单独处理啥都不干的情况 
		int sum=0;
		for(int i=1;i<=n;i++)
			b[i]=a[i],sum+=a[i];
		ull key=Hash();
		if(!mp[key])ans=(ans+ksm(p,sum))%mod;
		printf("%lld\n",ans);
	}
}
