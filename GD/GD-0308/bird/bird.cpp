#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5005,mod=(1e9)+7;
int c,T,n,val,a[N];
int pow_fast(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=(ans*a)%mod;
		b>>=1,a=(a*a)%mod;
	}
	return ans;
}
//int cnt_sum[N];
struct Brute_n6{
	vector<int> b,New;
	map<vector<int>,bool> Map;
	queue<vector<int> > q; 
	void solve(){
		int ans=0;
		b.resize(n+1);
		Map.clear();
		for(int i=1;i<=n;i++) b[i]=a[i];
		q.push(b),Map[b]=1;
		while(!q.empty()){
			b=q.front();
			q.pop();
			int sum=0;
			for(int i=1;i<=n;i++) sum+=b[i];
//			cout<<"num: ";
//			for(int i=1;i<=n;i++) cout<<b[i]<<" ";
//			cout<<endl;
//			cout<<sum<<endl;
//			cnt_sum[sum]++;
			(ans+=pow_fast(val,sum))%=mod;
			for(int l=1;l<=n;l++)
				for(int r=l;r<=n;r++)
					for(int x=l;x<=r;x++){
						New=b;
						for(int i=l;i<=r;i++)
							New[i]=x;
						if(Map.count(New)) continue;
						q.push(New),Map[New]=1;
					}
		} 
//		for(int i=0;i<=n*n;i++){
//			if(cnt_sum[i]) cout<<i<<" : "<<cnt_sum[i]<<"\n";
//		}
//		cout<<endl;
		printf("%lld\n",ans);
	}
}Brute;
void solve(){
	scanf("%lld%lld",&n,&val);
//	memset(cnt_sum,0,sizeof(cnt_sum));
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	if(c<=2) Brute.solve();
	else{
		puts("0");
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--) solve();
	return 0;
}
