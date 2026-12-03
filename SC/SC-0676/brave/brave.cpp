#include<bits/stdc++.h>
using namespace std;
const int N=5e5+100;
const long long inf=2e18;
int n,q;//怪物数目，挑战次数 
long long a[N],x[N];//怪物战力，坐标 
long long b,y,t,nx;//勇者战力，坐标，时长，新坐标 
bool vis[N];//是不是死路 
int l[N],r[N];//链表左右端 
bool check(int p,bool f,long long t){
	if(f) nx=r[p];
	else nx=l[p];
	if(t>=abs(x[nx]-x[p])) return true;
	else return false; 
} 
void dfs(int p,bool f,long long t,long long c){
//当前挑战第几个怪物，当前向左/右走，剩余挑战时间，当前战力 
	if(vis[p]&&c<a[p]){
		cout<<c<<" ";
		return ;
	}
	if(a[p]>c){//挑战失败 
		vis[p]=1;
		if(check(p,!f,t)) dfs(nx,!f,t-abs(x[nx]-x[p]),c);
		else{
			cout<<c<<" ";
			return ;
		} 
	}
	else{//挑战成功 
		c+=a[p];r[l[p]]=r[p],l[r[p]]=l[p];
		if(check(p,f,t)) dfs(nx,f,t-abs(x[nx]-x[p]),c);
		else{
			cout<<c<<" ";
			return ;
		} 
	} 
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		a[0]=inf,a[n+1]=inf,x[0]=-1e9-7,x[n+1]=1e9+7;
		while(q--){
			cin>>b>>y>>t;
			int k=upper_bound(x+1,x+n+1,y)-x;
			if(t>=x[k]-y) t-=x[k]-y;
			else{cout<<b<<" ";continue;}
			for(int i=1;i<=n;i++) vis[i]=0,l[i]=i-1,r[i]=i+1;
			vis[0]=1,vis[n+1]=1;
			dfs(k,1,t,b);
		}
		cout<<"\n";
	}
} 