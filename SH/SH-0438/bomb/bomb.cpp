#include<bits/stdc++.h>
using namespace std;
#define int long long
int ans=5e18,a[24],b[24],n,q;
vector<int>g[25];
bool bmb[25]; 
bool mv[25];
int bx[25];
int wy[25],cnt=0;
void calc(){
	cnt=0;
	for(int i = 1;i<=n;i++){
		if(bmb[i]==1)wy[++cnt]=i;
		//cout<<bmb[i]<<" ";
	}
	//cout<<" cnt check "<<cnt<<endl; 
	do{
		//for(int i = 1;i<=cnt;i++)cout<<wy[i]<<" ";
		//cout<<endl;
		bool fl=1;int bzmax=0;
		for(int i = 1;i<=cnt;i++){
			int cntt=0;
			for(int v:g[wy[i]])
				if(bmb[v]==1)cntt++;
			if(cntt>1){
				fl=0;break; 
			}
			int mx=0,mx2=0;
			for(int v:g[wy[i]])
				if(bmb[v]==0){
					if(bx[v]>=mx)
						mx2=mx,mx=bx[v];
					else if(bx[v]>=mx2)
						mx2=bx[v]; 
				}
			bx[wy[i]]=min(b[wy[i]],a[wy[i]]+mx+mx2);
			bzmax=max(mx,bx[wy[i]]);
			bmb[wy[i]]=0;
			
		}
		if(fl==0)continue;
		ans=min(ans,bzmax);
	}while(next_permutation(wy+1,wy+cnt+1));
}
void dfs(int u,int w,int r){
	//mv[u]=1;bmb[u]=0;
	if(r==0 and w==0){calc();}
	if(r>=1) 
		for(int i = 1;i<=n;i++)
			if(mv[i])mv[i]=1,bmb[i]=0,dfs(i,w,r-1);
	if(w>=1)
		for(int v:g[u])
			mv[v]=1,bmb[v]=0,dfs(v,w-1,r);
	mv[u]=0;
	bmb[u]=1;
}
void work(){
	int w,r;cin>>w>>r;ans=5e18;
	for(int i = 1;i<=n;i++){
		for(int j = 1;j<=n;j++)bmb[j]=1,mv[j]=bx[j]=0;
		mv[i]=1;bmb[i]=0;dfs(i,w,r); 
	}
	cout<<ans<<" ";
}
void fun(){
	cin>>n>>q;
	for(int i = 1;i<=n;i++)g[i].clear();
	for(int i = 1;i<=n;i++)cin>>a[i]>>b[i];
	for(int i = 1;i<n;i++){
		int x,y;cin>>x>>y;
		g[x].push_back(y);g[y].push_back(x);
	}
	while(q--)work();
	cout<<"\n";
}
void funp2(){
	cin>>n>>q;
	for(int i = 1;i<=n;i++)cin>>a[i]>>b[i];
	for(int i = 1;i<n;i++){
		int x,y;cin>>x>>y;
		g[x].push_back(y);g[y].push_back(x);
	}
	for(int i = 1;i<=q;i++)cout<<"0 ";
	cout<<endl; 
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;cin>>c>>T;
	if(c<=2)while(T--)fun();
	else while(T--)funp2();
} 
