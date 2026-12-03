#include <bits/stdc++.h>
using namespace std;
#define M 5005
#define mod 1000000007
int c,t; 
int n,p,a[M],ans,nw[M],ys[20],lt[20],rt[20],sl[20],sr[20];
int pw(int x,int y){
	int k=x,cnt=1;
	while(y>0){
		if(y&1)cnt=(cnt%mod*k%mod)%mod;
		k=k%mod*k%mod;
		y>>=1;
	}
	return cnt%mod;
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++){
			sl[i]=1e9,sr[i]=-1;
			if(nw[i]==0){
				if(a[i]!=0)return;
			}
		}
		for(int i=1;i<=n;i++){
			int l=i,r=i;
			while(l>=1&&nw[l]!=0)l++;
			while(r<=n&&nw[r]!=0)r++;
			lt[i]=l,rt[i]=r;
			sl[nw[i]]=min(i,sl[nw[i]]);
			sr[nw[i]]=max(i,sl[nw[i]]);
		}
		for(int i=1;i<=n;i++){
			if(nw[i]==0)continue;
			if(lt[i]>=sl[i]&&sl[i]!=-1e9||rt[i]<=sr[i]&&sr[i]!=-1)return;
			if(nw[i]>sr[i]&&sl[i]!=-1e9||nw[i]<sl[i]&&sr[i]!=-1)return;
		}
		int cnt=0;
		for(int i=1;i<=n;i++)cnt+=nw[i];
		ans=(ans%mod+pw(p,cnt))%mod;
	}else{
		for(int i=0;i<=n;i++){
			nw[x]=i;
			dfs(x+1);
		}
	}
}
int main(void){
	//雨已经下了三天三夜
	//打湿我的身体伤透我的心
	//小鸟欢乐的在树上叽叽喳喳。。。。。 
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
