#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pii pair<int,int>
#define fi first
#define se second

const int N=5010,P=1e9+7;
int dlh,T;
int n,p,a[N],ans,pw[N],f[N][N][2];
unordered_map<int,int>vis;
queue<int>q;
//int cnt;

int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%P;
		x=x*x%P;
		y>>=1;
	}
	return res;
}

void bfs(){
	vis.clear();
	while(q.size())q.pop();
	int s=0,t,res;
	for(int i=1;i<=n;i++)s=s*10+a[i];
	q.push(s);
	vis[s]=1;
	while(q.size()){
		int x=q.front();
		q.pop();//cout<<x<<"\n";
//		++cnt;
		res=0;
		for(int i=1;i<=n;i++){
			res+=x/pw[i-1]%10;
		}
		ans=(ans+qpow(p,res))%P;
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
					t=x%pw[n-r];
					for(int j=l;j<=r;j++)t+=i*pw[n-j];
					t+=x/pw[n-l+1]*pw[n-l+1];
					if(!vis[t]){
						vis[t]=1;
						q.push(t);
					}
				}
			}
		} 
	}
}

void qmod(int &x,int y){
	x+=y;
	if(x>=P)x-=P;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	cin>>dlh>>T;
	while(T--){
		cin>>n>>p;
		pw[0]=1;
		for(int i=1;i<=n;i++)pw[i]=pw[i-1]*10;
		ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n<=6){
			bfs();//cout<<cnt<<" ";
			cout<<ans<<"\n";
		}else{
			for(int i=1;i<=n;i++){
				for(int j=0;j<=n;j++)f[i][j][0]=f[i][j][1]=0;
			}
			f[1][a[1]][0]=1;
			f[1][1][0]=1;
			for(int i=2;i<=n;i++){
				f[1][i][1]=1;
			}
			for(int i=2;i<=n;i++){
				for(int j=1;j<i;j++)qmod(f[i][a[i]][0],f[i-1][j][0]);
				if(a[i]!=i){
					for(int j=0;j<=n;j++)qmod(f[i][i][0],f[i-1][j][0]);
					for(int j=0;j<=n;j++)qmod(f[i][i][0],f[i-1][j][1]);
				}
				for(int j=1;j<=n;j++){
					if(j==i)continue;
					if(j>=i){
						for(int k=0;k<=n;k++){
							if(k>=j)qmod(f[i][j][1],f[i-1][k][1]); 
							else qmod(f[i][j][1],f[i-1][k][0]);
						}
					}else{
						for(int k=0;k<=n;k++){
							if(j!=a[i]||k>=a[j])qmod(f[i][j][0],f[i-1][k][0]);
						}
					} 
				}
			}
//			for(int i=1;i<=n;i++){
//				for(int j=0;j<=n;j++)cout<<i<<" "<<j<<" "<<f[i][j][0]<<" "<<f[i][j][1]<<"\n";
//			}
			for(int j=0;j<=n;j++)qmod(ans,f[n][j][0]); 
			ans%=P; 
			cout<<ans<<"\n"; 
		}
	} 

	return 0;
}
/*
0 1
3 1
2 1 0
*/
