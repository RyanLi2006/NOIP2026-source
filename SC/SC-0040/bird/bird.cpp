#include<bits/stdc++.h>
#define int long long
#define lop(i,a,b) for(int i=a;i<=b;i++)
#define pol(i,a,b) for(int i=a;i>=b;i--)
using namespace std;
const int NN=10+5,MOD=1e9+7;
int n,p,f[NN],a[NN],b[NN],ans,pw[NN];
unordered_map<int,bool>vis;
void Color(int l,int r,int c){
	lop(i,l,r)b[i]=c;
	return;
}
void CalcAns(){
	int tmp=0,res=1;
	lop(i,1,n)tmp=tmp*10+b[i];
	if(vis[tmp])return;
//	lop(i,1,n)cout<<b[i]<<" ";
//	cout<<"\n";
	vis[tmp]=1;
	lop(i,1,n){
		res=res*pw[b[i]]%MOD;
	}
	ans+=res;
	return;
}
void DFS(int l,int r){//r表示<=r的必须动 
	if(l==n+1){
		CalcAns();
		return;
	}
	if(r<l)return DFS(l+1,n);
	int tmp[NN]={0};
	lop(t,1,n)tmp[t]=b[t];
	DFS(l,r-1);//不染 
	lop(j,l,r){//染 
		Color(l,r,j);
		DFS(l,r-1);
		lop(t,l,r)b[t]=tmp[t];
	}
	return;
}
void Work(){
	ans=0;
	unordered_map<int,bool>().swap(vis);
	cin>>n>>p;
	pw[0]=1;lop(i,1,n)pw[i]=pw[i-1]*p%MOD;
	lop(i,1,n)cin>>a[i];
	lop(i,1,n)b[i]=a[i];
	DFS(1,n);
	cout<<ans<<"\n";
	return;
}
signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)Work();
	return 0;
} 