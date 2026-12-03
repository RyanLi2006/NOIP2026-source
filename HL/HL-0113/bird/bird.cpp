#include<bits/stdc++.h>
using namespace std;

long long c,t,n,p,ans;
long long mm=1000000007;
long long a[5001];
vector<long long> b[6];
int q[5001];
int po(long long x,long long y){
	long long res=1;
	x=x%mm;
	while(y>0){
		if(y&1) x=(x*x)%mm;
		res=(res*x)%mm;
		y>>1;
	}
	return res;
}
void dfs(int s,int sum,int o){
	if(s>n) return;
	sum+=a[s];
	if(a[s]!=0&&q[a[s]]==0) q[a[s]]=s;
	if(q[s]>=a[s]&&a[s]!=0) return;
	if(s==n)	b[o].push_back(sum);
	dfs(s+1,sum,o);
	
	sum-=a[s];
	if(q[a[s]]==s) q[a[s]]=0;
	for(int i=1;i<=n;i++){
		
		if(i==a[s]) continue;
		sum+=i;
		if(q[i]==0) q[i]=s;
		if(q[s]>=a[s]&&a[s]!=0) return;
		
		if(s==n){
			b[o].push_back(sum);
			
			continue;
		}
		dfs(s+1,sum,o);
		sum-=i;
		if(q[i]==s) q[i]=0;
	}
	
	return;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	for(int i=1;i<=t;i++){
		cin>>n>>p;
		for(int j=1;j<=n;j++) cin>>a[i];
		dfs(1,0,i);
		ans=0;
		for(int j=0;j<b[i].size();j++) ans=((long long)pow(p,b[i][j])+ans)%mm;
		cout<<ans<<endl;
	}
	return 0;
}
