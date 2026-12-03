#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,mod=1e9+7;
int cid,t,n,p,a[N],b[N],ans;
map <vector<int>,bool> mp;
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod,b>>=1;
	}
	return ans;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&cid,&t);
	while(t--){
		scanf("%lld%lld",&n,&p);ans=0;
		vector <int> vec;mp.clear();
		int S=0;
		for(int i=1;i<=n;i++) scanf("%lld",a+i),vec.push_back(a[i]),S+=a[i];
		queue <vector<int>> q;
		mp[vec]=1,q.push(vec),ans=qpow(p,S);
		while(!q.empty()){
			vector <int> now=q.front();q.pop();
			int sum=0;
			for(int i=0;i<n;i++) sum+=now[i];
			for(int i=0;i<n;i++){
				for(int l=0;l<=i;l++){
					vector <int> nxt=now;
					int S=sum;
					for(int j=l;j<=i;j++) nxt[j]=i+1,S=S-now[j]+i+1;
					for(int r=i;r<n;r++){
						nxt[r]=i+1;
						if(r!=i) S=S-now[r]+i+1;
						if(mp.count(nxt)==0) mp[nxt]=1,q.push(nxt),ans=(ans+qpow(p,S))%mod;
					}
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
