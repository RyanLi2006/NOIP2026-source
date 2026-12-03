#include<cstdio>
#include<algorithm>
#include<set>
#include<vector>
using namespace std;
const long long mod=1000000007;
int c,T,n,a[5005],cnt;
long long p,ans,f[5005][5005];
vector<int>num;
set<vector<int>>s_;
struct S{
	int l,r,x;
}s[105];
void dfs(int t,vector<int>x){
	s_.insert(x);
	if(t>n)return;
	for(int i=1;i<=cnt;i++){
		vector<int>x_=x;
		for(int j=s[i].l;j<=s[i].r;j++)x_[j]=s[i].x;
		dfs(t+1,x_); 
	}
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d %d",&c,&T);
	while(T--){
		scanf("%d %lld",&n,&p);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		num.clear();
		for(int i=1;i<=n;i++)num.push_back(a[i]); 
		cnt=0;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=i;j++)s[++cnt]=(S){j-1,i-1,i};
			for(int j=i+1;j<=n;j++)s[++cnt]=(S){i-1,j-1,i};
		}
		s_.clear();
		dfs(1,num);
		ans=0;
		for(auto x:s_){
		    int tot=0;
			long long t=1;
			for(int i=0;i<n;i++)tot+=x[i];
			for(int i=1;i<=tot;i++)t=t*p%mod;
			ans=(ans+t%mod); 
		}
		printf("%lld\n",ans);
	}
	return 0;
}
