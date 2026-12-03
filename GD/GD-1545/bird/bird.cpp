#include<bits/stdc++.h>
#define int long long
using namespace std;
const int hbase=12347,hmod=1e9+21,N=5010,mod=1e9+7;
map<int,int> mp;
int n,px,a[N],p[N*N],hp[N],ans;
void init(int n){
	ans=0;
	p[0]=1;
	for(int i=1;i<=n*n;i++)
		p[i]=(p[i-1]*px)%mod;
	hp[1]=1;
	for(int i=2;i<=n;i++)
		hp[i]=(hp[i-1]*hbase)%hmod;
}
int org[N]; 
void dfs(int tim,int hsh,int sum,int t[]){
	if(tim>10) return;
	ans=(ans+p[sum])%mod;
	mp[hsh]=1;
	
	for(int i=1;i<=n;i++) org[i]=t[i];
	for(int i=1;i<=n;i++)
		for(int l=1;l<=i;l++)
			for(int r=i;r<=n;r++){
				int thsh=hsh,tsum=sum;
				for(int j=l;j<=r;j++){
					thsh-=t[j]*hp[j];
					thsh+=i*hp[j];
					tsum-=t[j];
					tsum+=i;
					t[j]=i;
				}
				thsh=(thsh+mod)%hmod;
				if(mp.find(thsh)==mp.end())
					dfs(tim+1,thsh,tsum,t);
				for(int j=l;j<=r;j++){
					thsh+=org[j]*hp[j];
					thsh-=i*hp[j];
					tsum+=org[j];
					tsum-=i;
					t[j]=org[j];
				}
				thsh=(thsh+mod)%hmod;
			} 
}
void work(){
	cin>>n>>px;
	int sum=0;
	for(int i=0;i<=n;i++) (sum+=pow(px,i))%=mod;
	cout<<sum<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) work();
	return 0; 
}
