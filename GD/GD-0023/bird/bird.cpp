#include<iostream>
#include<cstdio>
#include<vector>
#include<map>
#include<queue>
#define ll long long
using namespace std;
int n,p;
const int N=505;
const int MAXN=5005;
const int mod=1e9+7;
int a[MAXN],b[MAXN];
ll f[N][N][N];
ll pr[MAXN*MAXN],pw[MAXN*MAXN];
ll dp[MAXN];
ll prd[MAXN];
map<vector<int>,bool>mp;
void bl(){
	mp.clear();
	vector<int>t;
	t.push_back(0);
	ll ans=0;
	for(int i=1;i<=n;i++)t.push_back(a[i]);
	mp[t]=true;
	queue<vector<int> >q;
	q.push(t);
	ll ans2=0;
	while(!q.empty()){
		vector<int>t=q.front();q.pop();
		bool fl=true;
		ll cur=1;
		for(int i=1;i<=n;i++){(cur*=pw[t[i]])%=mod;}
//		printf("\n");
//		ans2+=fl;
		(ans+=cur)%=mod; 
		for(int i=1;i<=n;i++){
			for(int j=1;j<=i;j++){
				for(int k=i;k<=n;k++){
					vector<int>tmp;tmp.resize(n+1);
					for(int l=1;l<=n;l++){
						tmp[l]=t[l];
					}
					for(int l=j;l<=k;l++)tmp[l]=i;
					if(!mp[tmp]){
						mp[tmp]=true;
						q.push(tmp);
					}
				}
			}
		}
	}
	printf("%lld\n",ans);
}
void did(){
	scanf("%d%d",&n,&p);
	pr[0]=pw[0]=1;
	for(int i=1;i<=n*n;i++){
		pw[i]=pw[i-1]*p%mod;
		pr[i]=(pr[i-1]+pw[i])%mod;
	}
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	if(n<=10){
		bl();
		return ;	
	}
	for(int i=0;i<=n;i++){
		for(int j=0;j<=n;j++)f[0][i][j]=1;
	}
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int j2=0;i+j2<=n;j2++){
				f[i][j][j2]=f[i-1][j][j2]*(mod+pr[j+j2]-pr[i+j2-1]+pr[j2]-1)%mod;
//				printf("from %d %lld\n",i,f[i-1][j][j2]);
				for(int k=1;k<i;k++){
//					printf("%d %d %d from %d %lld\n",i,j,j2,k,(f[k-1][j][j2]*f[i-k][i-k][j2+k-1]%mod*pw[k+j2]%mod));
					(f[i][j][j2]+=(f[k-1][j][j2]*f[i-k][i-k][j2+k-1]%mod*pw[k+j2]%mod))%=mod;
				}
//			printf("%d %d %d=%lld\n",i,j,j2,f[i][j][j2]);
			}
		}
	}
//	printf("%lld\n",f[3][3][0]);
	prd[0]=1;
	for(int i=1;i<=n;i++){
		prd[i]=(prd[i-1]+dp[i-1])*pw[a[i]]%mod;
		dp[i]=0;
		if(a[i]!=i){
			(dp[i]+=prd[i-1]*pw[i])%=mod;
		}
		for(int j=i-1;j>=1;j--){
			(dp[i]+=prd[j-1]*f[i-j+1][i-j+1][0]%mod*pw[(j-1)*(i-j+1)]%mod)%=mod;
			if(j<=a[i]&&a[i]<=i){
				(dp[i]+=mod-prd[j-1]*f[i-j][i-j][0]%mod*pw[(j-1)*(i-j)]%mod*pw[a[i]]%mod)%=mod;
			}
			if(i!=j){
				if(j<=a[j]&&a[j]<=i){
					(dp[i]+=mod-prd[j-1]*f[i-j][i-j][0]%mod*pw[j*(i-j)]%mod*pw[a[j]]%mod)%=mod;
					if(j<=a[i]&&a[i]<=i&&i!=a[j]&&j!=a[i]){
						(dp[i]+=prd[j-1]*f[i-j-1][i-j-1][0]%mod*pw[j*(i-j-1)]%mod*pw[a[j]]%mod*pw[a[i]]%mod)%=mod;
					}
				}
			}
		}
//		printf("%lld %lld\n",prd[i],dp[i]);
	}
	printf("%lld\n",(prd[n]+dp[n])%mod);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		did();
	}
}
