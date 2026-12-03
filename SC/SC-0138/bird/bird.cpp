//#include<bits/stdc++.h>
//using namespace std;
//#define int long long
//int c,t,n,p,a[5010],dp[65536][257],rnk[65536],qpow[257];
//constexpr int mod=1e9+7;
//inline int popcount(int x){
//	int ans=0;
//	while(x)ans++,x-=(x&-x); 
//	return ans;
//}
//signed main(){
////	freopen("bird.in","r",stdin);
////	freopen("bird.out","w",stdout);
////	ios::sync_with_stdio(0);
//	cin>>c>>t;
//	while(t--){
//		cin>>n>>p;qpow[0]=1;
//		for(int i = 1;i<=n;i++)qpow[i]=(qpow[i-1]*p)%mod; 
//		for(int i = 1;i<=n;i++)cin>>a[i];memset(dp,0,sizeof(dp));
//		for(int s = 0;s<(1<<n);s++)rnk[s]=s;
//		sort(s,s+(1<<n),[](int x,int y){return popcount(x)>popcount(y);});
//		dp[0][0]=1;
//		for(int i = 1;i<=n;i++){
//			for(int rk = 0;rk<(1<<n);rk++){
//				int s=rnk[rk];
//				if((s&(1<<i))!=0)continue;int cnt=popcount(s);
//				int l=i,r=i;
//				while(l>1&&(s&(1<<l-1))==0)l--;
//				while(r<n&&(s&(1<<r+1))==0)r++; 
//				for(int j = cnt;j<=cnt*(i-1);j++){
//					
//				}
//			}
//		}
//		int ans=0;
//		for(int s = 0;s<(1<<n);s++)for(int i = 0;i<=256;i++)
//			(ans+=dp[s][i]*qpow[i])%mod;
//		cout<<ans<<"\n";
//	}
//	return 0;
//}
#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,p,a[5010],cnt[5010],qpow[5010];
constexpr int mod=1e9+7;
struct node{
	int a[6];
	bool friend operator<(node n1,node n2){
		for(int i = 0;i<6;i++)
			if(n1.a[i]!=n2.a[i])return n1.a[i]<n2.a[i];
		return false;
	}
};map<node,bool> vis;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));vis.clear();
		memset(cnt,0,sizeof(cnt));
		cin>>n>>p;qpow[0]=1;
		for(int i = 1;i<=1000;i++)qpow[i]=(qpow[i-1]*p)%mod; 
		for(int i = 1;i<=n;i++)cin>>a[i];
		queue<node> q;q.push({a[1],a[2],a[3],a[4],a[5],a[6]});
		while(!q.empty()){
			node no=q.front(),cur=no;q.pop();vis[no]=1;
			for(int i = 1;i<=n;i++)
				for(int l = 1;l<=i;l++)
					for(int r = i;r<=n;r++){
						cur=no;
						for(int j = l;j<=r;j++)
							cur.a[j-1]=i;
						if(!vis[cur])vis[cur]=1,q.push(cur);
					}
		}
		int ans=0;
		for(map<node,bool>::iterator it=vis.begin();it!=vis.end();it++){
			int sum=0;
			for(int j = 0;j<n;j++)sum+=(it->first).a[j];
			ans+=qpow[sum];
		}
		cout<<ans<<"\n";
	}
	return 0;
}