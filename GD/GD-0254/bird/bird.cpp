#include<bits/stdc++.h>
using namespace std;
#define int long long
#define vi vector<int>
#define fi first
#define se second
const int mod=1e9+7;
int qp(int b,int e){
	int res=1;
	while(e){
		if(e&1)res=res*b%mod;
		b=b*b%mod;
		e>>=1;
	}
	return res;
}
int n,bs;
int a[5010];
vi op;
struct ope{
	int l,r,v;
};
vector<ope>vec;
map<vi,bool>mp;
queue<vi>q;
int dp[20];
int va[20][20];
int fac[20],ifac[20];
//int dp[20][320];
//int va[20][20][320];
int c(int x,int y){
	if(y<0||x<y)return 0;
	return fac[x]*ifac[y]%mod*ifac[x-y]%mod;
}
void work(){
	cin>>n>>bs;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(1+1==3){
		fac[0]=1;
		for(int i=1;i<=n;i++)fac[i]=fac[i-1]*i%mod;
		ifac[n]=qp(fac[n],mod-2);
		for(int i=n-1;i>=0;i--)ifac[i]=ifac[i+1]*(i+1)%mod;
		dp[0]=1;
		va[0][0]=1;
		for(int i=1;i<=n;i++){
			//p^1+....+p^i
			//p^{i+1}-1
			dp[i]=dp[i-1]*(qp(bs,i+1)-bs+mod)%mod*qp(bs-1,mod-2)%mod;
			for(int k=1;k<i;k++){
				int len=i-k-1,bb=qp(bs,i),pw=1;
				for(int j=0;j<=len;j++){
					for(int l=0;l<=len-j;l++){
						dp[i]=(dp[i]+c(l+j,j)*va[l][len-j]%mod*pw)%mod;
					}
					pw=pw*bb%mod;
				}
			}
			for(int j=1;j<=n;j++){
				for(int k=i;k<=n;k++){
					va[j][k]=(va[j][k]+va[j-1][k-i]*dp[i]%mod*j)%mod;
					
				}
			}
		}
		//1843
//		dp[0][0]=1;
//		for(int i=1;i<=n;i++){
//			int ns=0;
//			for(int j=0;j<=n*n;j++){
//				ns=(ns+dp[i-1][j])%mod;
//				if(j>=i+1)ns=(ns-dp[i-1][j-(i+1)]+mod)%mod;
//				dp[i][j]=ns;
//				for(int k=1;k<i;k++){
//					//[k,i] i
//					//if(j-k*i<0)continue;
//					for(int s=0;s<=
//					dp[i][j]=(dp[i][j]+dp[k-1][j-k*i])%mod;
//				}
//				cout<<dp[i][j]<<",";
//			}
//			cout<<"\n";
//		}
	}
	if(n<=6){
		mp.clear();
		op.resize(n+1);
		vec.clear();
		for(int i=1;i<=n;i++)op[i]=a[i];
		mp[op]=1;
		q.push(op);
		for(int v=1;v<=n;v++){
			for(int l=1;l<=v;l++){
				for(int r=v;r<=n;r++){
					vec.push_back({l,r,v});
				}
			}
		}
		while(!q.empty()){
			vi vc=q.front();q.pop();
			vi nw=vc;
//			cout<<"try ::";
//			for(int v:vc){
//				cout<<v<<",";
//			}
//			cout<<"\n";
			for(ope p:vec){
				int l=p.l,r=p.r,v=p.v;
//				cout<<"tr "<<l<<","<<r<<","<<v<<"\n";
				for(int i=l;i<=r;i++)nw[i]=v;
				if(mp.find(nw)==mp.end()){
					mp[nw]=1;
					q.push(nw);
				}
				for(int i=l;i<=r;i++)nw[i]=vc[i];
			}
		}
		int ans=0;
		for(pair<vi,bool>p:mp){
			int s=0;
//			cout<<"ok ";
			for(int v:p.fi){
				s+=v;
//				cout<<v<<",";
			}
//			cout<<"\n";
			ans=(ans+qp(bs,s))%mod;
		}
		cout<<ans<<"\n";
		return;
	}
	bool fl=1;
	for(int i=1;i<=n;i++)if(a[i]!=i){
		fl=0;
		break;
	}
	if(fl){
//		dp[0][0]=1;
//		for(int i=1;i<=n;i++){
//			int ns=0;
//			for(int j=i;j<=n*n;j++){
//				ns=(ns+dp[i-1][j-1])%mod;
//				if(j>=i)ns=(ns-dp[i-1][j-(i)]+mod)%mod;
//				dp[i][j]=ns;
//				for(int k=1;k<=i;k++){
//					//[k,i] i
//					if(j-k*i<k-1)continue;
//					dp[i][j]=(dp[i][j]+dp[k-1][j-k*i])%mod;
//				}
//			}
//		}
//		int pw=qp(bs,n);
//		int ans=0;
//		for(int i=n;i<=n*n;i++){
//			ans=(ans+dp[n][i]*pw)%mod;
//			pw=pw*bs%mod;
//		}
//		cout<<ans<<"\n";
//		return;
	}
	cout<<0<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int cid;
	cin>>cid;
	int t;
	cin>>t;
	while(t--){
		work();
	}
}
/*
0 1
16 1
0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 

0 1
3 1
0 0 0

1 3 14 86 645

0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

*/
