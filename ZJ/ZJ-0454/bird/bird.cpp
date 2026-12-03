#include<bits/stdc++.h>
using namespace std;
const long long mod=1000000007;
const int maxn=5000;
int n;
long long p,a[maxn+5],ans;
struct Node{
	
};


long long f1[5][5][5],refx1[1005],refy1[1005],refz1[1005],f1cnt=0;
vector<int> e1[1005];

long long qpow(long long base,long long a){
	long long res=1;
	base=base%mod;
	while(a){
		if(a&1){
			res=res*base%mod;
		}
		base=base*base%mod;
		a=a>>1;
	}
	return res;
}
void connekt(int ux,int uy,int uz,int vx,int vy,int vz){
	e1[f1[ux][uy][uz]].push_back(f1[vx][vy][vz]);
}
queue<int> q1;
bool vis1[maxn+5];
void bfs1_1(int x,int y,int z){
	q1.push(f1[x][y][z]);
	vis1[q1.front()]=1;
	ans=(ans+qpow(p,x+y+z))%mod;
	while(!q1.empty()){
		int u=q1.front();
		q1.pop();
//		cout<<refx1[u]<<" "<<refy1[u]<<" "<<refz1[u]<<"\n";
		for(int v:e1[u]){
			if(vis1[v]){
				continue;
			}
			vis1[v]=1;
			ans=(ans+qpow(p,refx1[v]+refy1[v]+refz1[v]))%mod;
			q1.push(v);
		}
	}
}
void solve1(){
	ans=0;
	if(n==1){
		if(a[1]==0){
			ans=ans+1;
		}
		ans=ans+p;
	}
	if(n==2){
		for(int i=0;i<=n;i++){
			for(int j=0;j<=n;j++){
				int k=0;
					f1cnt++;
					f1[i][j][k]=f1cnt;
					refx1[f1cnt]=i;
					refy1[f1cnt]=j;
					refz1[f1cnt]=k;
			}
		}
		for(int i=1;i<=f1cnt;i++){
			vis1[i]=0;
		}
		for(int i=0;i<=n;i++){
			for(int j=0;j<=n;j++){
				int k=0;
					connekt(i,j,k,1,j,k);
					connekt(i,j,k,1,1,k);
					connekt(i,j,k,1,1,k);
					connekt(i,j,k,i,2,k);
					connekt(i,j,k,2,2,k);
					connekt(i,j,k,i,2,k);
					connekt(i,j,k,2,2,k);
			}
		}
		bfs1_1(a[1],a[2],0);
	}
	if(n==3){
		for(int i=0;i<=n;i++){
			for(int j=0;j<=n;j++){
				for(int k=0;k<=n;k++){
					f1cnt++;
					f1[i][j][k]=f1cnt;
					refx1[f1cnt]=i;
					refy1[f1cnt]=j;
					refz1[f1cnt]=k;
				}
			}
		}
		for(int i=1;i<=f1cnt;i++){
			vis1[i]=0;
		}
		for(int i=0;i<=n;i++){
			for(int j=0;j<=n;j++){
				for(int k=0;k<=n;k++){
					connekt(i,j,k,1,j,k);
					connekt(i,j,k,1,1,k);
					connekt(i,j,k,1,1,1);
					connekt(i,j,k,i,2,k);
					connekt(i,j,k,2,2,k);
					connekt(i,j,k,i,2,2);
					connekt(i,j,k,2,2,2);
					connekt(i,j,k,i,j,3);
					connekt(i,j,k,i,3,3);
					connekt(i,j,k,3,3,3);
				}
			}
		}
		bfs1_1(a[1],a[2],a[3]);
	}
	cout<<ans<<"\n";
}
int chs2[maxn+5];
bool vis[117659];
//l r col

//void solve2(){
//	dfs2(1);
//}
void solve(int c){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(c==1){
		solve1();
		return ;
	}
	long long sum=0;
	for(int i=1;i<=n;i++){
		ans=(ans+a[i])%mod;
	}
	cout<<ans<<"\n";
//	if(c==2){
//		solve2();
//		return ;
//	}
}
int main(){
//	freopen("bird1.in","r",stdin);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c=0,t=1;
	cin>>c>>t;
	while(t--){
		solve(c);
	}
	return 0;
}
//这键盘没力气
/*
000003020022023033100103110111112113120121122123133220221222223233322323333
*/