#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=35+10,M=(1<<12)+10,K=25,MOD=1e9+7;
int c,t,minn=1e18;
int n,q;
int a[N],b[N];
int jl[N][N];
bool f[N],flag[N];
int d[N];
vector<int>v[N];
int xxxxx,xxxxxx;
void dfs(int x){
	if(x==n+1){
		int jz=0;
		int q=xxxxxx,w=xxxxx;
		priority_queue<int>qp[15];
		for(int i=1;i<=n;i++)flag[i]=1;
		for(int i=1;i<=q+1;i++)flag[i]=0;
		for(int i=q+2;i<=n;i++){
//			cout<<w<<" "<<jl[d[i]][d[i-1]]<<" ";
			if(w>=jl[d[i]][d[i-1]]){
				w-=jl[d[i]][d[i-1]];
				flag[i]=0;
			}else break;
		}
		for(int i=1;i<=n;i++){
			if(flag[i]==0){
				for(int j=0;j<v[i].size();j++){
					qp[v[i][j]].push(0);
				}
				continue;
			}
			int cnt=0;
			for(int j=0;j<v[i].size();j++){
				cnt+=flag[v[i][j]];
			}
			if(cnt>1)return;
		}
		for(int i=1;i<=n;i++){
			if(flag[d[i]]==0)continue;
			int jjz=0;
			if(qp[d[i]].size()==0){
				jjz=min(a[d[i]],b[d[i]]);
			}
			else if(qp[d[i]].size()==1){
				jjz=min(a[d[i]]+qp[d[i]].top(),b[d[i]]);
			}
			else{
				int xxxx=qp[d[i]].top();
				qp[d[i]].pop();
				jjz=min(a[d[i]]+xxxx+qp[d[i]].top(),b[d[i]]);
			}
			jz=max(jz,jjz);
			for(int j=0;j<v[d[i]].size();j++){
				int w=v[d[i]][j];
				qp[w].push(jjz);
			}
//			cout<<jjz<<" ";
		}
//		cout<<"\n";
		minn=min(minn,jz);
//		cout<<minn<<" ";
		return;
	}
	for(int i=1;i<=n;i++){
		if(f[i])continue;
		f[i]=1;
		d[x]=i;
		dfs(x+1);
		f[i]=0;
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		if(c<=2){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				for(int j=1;j<=n;j++){
					jl[i][j]=1e18;
				}
			}
			for(int i=1;i<=n;i++){
				jl[i][i]=0;
			}
			for(int i=1;i<=n;i++){
				cin>>a[i]>>b[i];
			}
			for(int i=1;i<n;i++){
				int x,y;
				cin>>x>>y;
				jl[x][y]=1;
				jl[y][x]=1;
				v[x].push_back(y);
				v[y].push_back(x);
			}
			for(int k=1;k<=n;k++){
				for(int i=1;i<=n;i++){
					for(int j=1;j<=n;j++){
						jl[i][j]=min(jl[i][j],jl[i][k]+jl[k][j]);
					}
				}
			}
			while(q--){
				minn=1e18;
				cin>>xxxxx>>xxxxxx;
				dfs(1);
				cout<<minn<<" ";
			}
			cout<<"\n";
		}
	}
}
