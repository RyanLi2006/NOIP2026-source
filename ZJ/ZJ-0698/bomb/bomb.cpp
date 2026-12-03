#include<bits/stdc++.h>
using namespace std;
#define int long long
namespace Czming__{
	struct graph{
		int to[400001],nxd[400001],first[200001],cnt;
		void clr(int siz){cnt=0;for(int i=1;i<=siz;i++) first[i]=0;}
		void add(int u,int v,bool flag){
			to[++cnt]=v;
			nxd[cnt]=first[u];
			first[u]=cnt;
			if(flag) add(v,u,false);
		}
	}g;
	int n,q,ma1[200001],ma2[200001],a[200001],b[200001];
	void worka(){
		
	}
	void work(int id){
		cin>>n>>q;
		g.clr(n);
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1,ui,vi;i<n;i++){
			cin>>ui>>vi;
			g.add(ui,vi,true);
		}
		if(id==1||id==2){
			worka();
			return ;
		}
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int id,T;
	cin>>id>>T;
	while(T--) Czming__::work(id);
}