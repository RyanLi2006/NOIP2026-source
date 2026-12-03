#include<bits/stdc++.h>
#include<map>
#include<queue>
#define int long long
using namespace std;
const int N=5010;
const int mod=1e9+7;
int c,t;
int n,pp;
int a[N];
int ad[N];
int dp[N][N];
int mi(int x,int y){
	int ans=1;int a=x;
	while(y){
		if(y&1) ans=ans*a%mod;
		y=y>>1;
		a=a*a%mod;

	}
	return ans;
}
queue<vector<int> > q;
map<vector<int>,int> m;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
//	cout<<(3>>1)<<endl;
//	cout<<mi(2,3);
	scanf("%lld%lld",&c,&t);
	while(t--){
		memset(ad,0,N+1);
		m.clear();
		scanf("%lld%lld",&n,&pp);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) ad[i]=ad[i-1]+a[i];
		vector<int> p;
		for(int i=0;i<=n;i++) p.push_back(-1);
		q.push(p);
//		for(auto i:p){
//			cout<<i<<' ';
//		}
//		cout<<endl;
		int ans=0;
		while(!q.empty()){
			vector<int> f=q.front();
//			for(int i=1;i<=n;i++){
//				cout<<f[i]<<' ';
//			}
//			cout<<endl;
			q.pop();
			int sum=0;
			if(m.count(f)) continue;
			for(int i=1;i<=n;i++){
				if(f[i]==-1) sum+=a[i];
				else sum+=f[i];
			}
//			cout<<sum<<' '<<endl;
			m[f]++;
//			cout<<" sum:"<<sum<<endl;
//			cout<<mi(2,0);
			ans=(ans+mi(pp,sum))%mod;
			for(int i=1;i<=n;i++){
				
				int tap;
				if(i!=1&&f[i-1]!=-1){
					tap=f[i];
					f[i]=f[i-1];
					if(m.count(f)==0) q.push(f);
					f[i]=tap;
				}
				if(i!=n&&f[i+1]!=-1){
					tap=f[i];
					f[i]=a[i+1];
					if(m.count(f)==0) q.push(f);
					f[i]=tap;
				}
				if(f[i]==-1){
					tap=f[i];
					f[i]=i;
					if(!m.count(f))
					q.push(f);
					f[i]=tap;
				}
			}
			ans=(ans+mi(pp,sum))%mod;
		} 	
		printf("%lld\n",ans);	
	}
	return 0;
	
}
