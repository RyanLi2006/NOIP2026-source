#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,mod=1e9+7;
int power(int a,int b){int ret=1;a%=mod;while(b){if(b&1)ret=ret*a%mod;b>>=1;a=a*a%mod;}return ret;}
int fac[N*10],inv[N*10];
int C(int n,int m){return (m>n||m<0)?(0):(fac[n]*inv[m]%mod*inv[n-m]%mod);}
int A(int n,int m){return (m>n||m<0)?(0):(fac[n]*inv[n-m]%mod);}
int n,p;
int a[N];
mt19937 rnd(time(0)^clock());
int h[N];
int hsh(vector<int>s){
	int ret=0;
	for(int i=0;i<s.size();i++){
		(ret+=h[i]*(s[i]+1));
	}
	return ret;
}
unordered_map<int,bool>v;
int ans1=0;
void dfs(vector<int>s){
	int H=hsh(s);
	if(v.count(H))return ;
	int sum=0;
	for(int x:s)sum+=x;
	v[H]=1;
	bool OK=1;
//	for(int i=1;i<=n;i++)if(!s[i-1])OK=0;
	(ans1+=OK*power(p,sum))%=mod;
//	if(OK){
//		for(int x:s)cout<<x<<" ";cout<<"\n";
//	}
	for(int l=0;l<n;l++){
		for(int r=l;r<n;r++){
			for(int x=l;x<=r;x++){
				vector<int>t=s;
				for(int i=l;i<=r;i++)t[i]=x+1;
				dfs(t);
			}
		}
	}
}
bool check(vector<int>s){
	int H=hsh(s);
	return v.count(H);
}
int ans2=0;
int b[N];
void dfs2(int pos){
	if(pos<=n){
		for(int i=0;i<=n;i++){
			b[pos]=i;dfs2(pos+1);
		}
		return ;
	}
	for(int i=1;i<=n;i++)for(int j=i+1;j<=n;j++)if(b[i]==j&&b[j]==i)return ;
	basic_string<int>e[10];
	int deg[10];memset(deg,0,sizeof deg);
	bool v[10][10];memset(v,0,sizeof v);
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			if(b[j]==i){
				int l=min(i,j),r=max(i,j);
				for(int k=l;k<=r;k++){
					if(b[k]==0)return ;
					if(b[j]!=b[k])e[j]+=k,deg[k]++,v[j][k]=1;
				}
			}
		}
	}
	for(int i=1;i<=n;i++)for(int j=1;j<=n;j++)if(v[i][j]&&v[j][i])return ;
	ans2++;return ;
//	for(int i=1;i<=n;i++)cout<<b[i]<<" ";cout<<"\n";
	queue<int>q;
	for(int i=1;i<=n;i++)if(deg[i]==0)q.push(i);
	while(q.size()){
		int x=q.front();q.pop();
		for(int y:e[x]){
			deg[y]--;
			if(!deg[y])q.push(y);
		}
	}
	for(int i=1;i<=n;i++)if(deg[i])return ;
//	cout<<"OK\n";
	ans2++;
}
int f[105][105][105];//

signed main(){
	fac[0]=inv[0]=1;for(int i=1;i<N*10;i++)fac[i]=fac[i-1]*i%mod,inv[i]=power(fac[i],mod-2);
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	int kkksc03,T;
	cin>>kkksc03>>T;
	while(T--){
		cin>>n>>p;
		for(int i=0;i<n;i++)h[i]=rnd();
		for(int i=1;i<=n;i++)cin>>a[i];
		a[n+1]=0;
		vector<int>s;
		for(int i=1;i<=n;i++)s.push_back(a[i]);
		ans1=0;
		if(n<=6){
			dfs(s);
			cout<<ans1<<"\n";
			continue;
		}
//		for(int i=0;i<=n;i++)for(int j=0;j<=n;j++)for(int k=0;k<=n;k++)f[i][j][k]=0;
//		//j个可以向右的，k个可以被向左链接的
//		f[0][0][0]=1;
//		for(int i=1;i<=n;i++){
//			for(int j=0;j<=n;j++){
//				for(int k=0;k<=n;k++){
//					for(int t=0;t<=k;t++)(f[i][j][k-t]+=f[i-1][j][k]*power(p,i*t)%mod*A(k,t))%=mod;
//					(f[i][j][k]+=f[i-1][j][k]*power(p,i))%=mod;//单个的 
//					//向右的占领这个点 
//					if(j&&!k)for(int t=0;j+t-1<=n;t++){
//						(f[i][j+t-1][k]+=f[i-1][j][k]*power(p,i*t)%mod*j)%=mod;
//					}
//					for(int t=0;t<=k;t++){
//						(f[i][j][k-t+1]+=f[i-1][j][k]*power(p,i*t)%mod*A(k,t))%=mod;
//					}
//				}
//			}
//		}
//		cout<<f[n][0][0]<<"\n";
//		for(int i=1;i<=n;i++){
//			for(int j=0;j<=n;j++){
//				for(int k=0;k<=n;k++){
//				}
//			}
//		}
	}
	return 0;
}
/*
0 1
2 1
0 0
*/
