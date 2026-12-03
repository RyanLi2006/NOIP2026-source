#include<bits/stdc++.h>
using namespace std;
const int N=5005;
const long long p=1e9+7;
const long long base=131;
int a[N];
int n;
long long di;
long long kuai(long long a,long long b){
	long long ans=1;
	while(b){
		if(b&1){
			ans=(ans*a)%p;
		}
		a=(a*a)%p;
		b>>=1;
	} 
	return ans%p;
}
namespace space1{
	map<unsigned long long,bool> mp;
	long long sum=0,ans=0;
	unsigned long long qu(){
		unsigned long long res=0;
		for(int i=1;i<=n;i++){
			res=res*base+a[i];
		}
		return res;
	}
	void dfs(int step){
		unsigned long long biao=qu();
		if(step>5000||mp[biao]){
			return ;
		}
		sum=0;
		for(int i=1;i<=n;i++){
			sum+=a[i];
		}
//		for(int i=1;i<=n;i++){
//			printf("%d ",a[i]);
//		}
//		printf("\n");
//		printf("%lld %lld\n",sum,ans);
		ans=(ans+kuai(di,sum)%p)%p;
		mp[biao]=1;
		vector<int> p;
		vector<int> q;
		for(int x=1;x<=n;x++){
			p.clear();
			for(int l=x;l>=1;l--){
				p.push_back(a[l]);
				a[l]=x;
				q.clear();
				for(int r=x;r<=n;r++){
					q.push_back(a[r]);
					a[r]=x;
					dfs(step+1);
				}
				for(int r=x;r<=n;r++){
					a[r]=q[r-x];
				}
			}
			for(int l=x;l>=1;l--){
				a[l]=p[x-l];
			}
		}
	}
	void solve(){
		sum=0,ans=0;
		dfs(1);
		printf("%lld\n",ans);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	scanf("%d %d",&c,&T);
	while(T--){
		scanf("%d %lld",&n,&di);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		if(n<=100){
			space1::solve();
		}
	}
	return 0;
} 
