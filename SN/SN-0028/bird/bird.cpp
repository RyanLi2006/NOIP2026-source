// SN-0028 王浩澜 西安交通大学附属中学 
#include<bits/stdc++.h>
using namespace std;
const long long M=1e9+7;
long long c,t,n,p,a[100005],b[100005],sum,ans;
long long qp(long long a,long long x){
	long long ans=1;
	while(x){
		if(x&1)
			ans=ans*a%M;
		a=a*a%M;
		x>>=1;
	}
	return ans;
}
void dfs(int now){
	if(now==n+1){
		sum=0;
		for(int i=1;i<=n;i++){
			sum=(sum+b[i])%M;
			if(a[i]==b[i]||i==b[i])
				continue;
			if(b[i]==0){
				for(int j=1;j<=n;j++)
					if(b[j]==i&&i!=a[j])
						return;
			}
			for(int j=min(i,(int)b[i]);j<=max(i,(int)b[i]);j++)
				if(b[j]==0||b[j]==i||(i>b[i]?b[j]>=i:b[j]<=i))
					return;
					
		}
//		cout<<"bi: ";
//		for(int i=1;i<=n;i++)
//			cout<<b[i]<<" ";
//		cout<<endl;
		ans=(ans+qp(p,sum))%M;
		return;
	}
	if(a[now]==0){
		b[now]=0;
		dfs(now+1);
	}
	for(int i=1;i<=n;i++){
		b[now]=i;
		dfs(now+1);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
