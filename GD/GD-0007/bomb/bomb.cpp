#include<bits/stdc++.h>

#define fr(i,l,r) for(int i=(l);i<=(r);i++)
#define fo(i,l,r) for(int i=(l);i<(r);i++)
#define fd(i,r,l) for(int i=(r);i>=(l);i--)

#define LL long long

#define VI vector<int>
#define pub push_back
#define pob pop_back

using namespace std;

int Tid;

const int N=2e5+5;

int n,Q,a[N],b[N];

VI nxt[N];

namespace ASK{
	bool tg[N];
	int sm[N],ans;
	VI stk;
	int find(int x,int p){
		int s=0;
		int mx=0,me=0,mt=0;
		for(int y:nxt[x])if(y!=p&&!tg[y]){
			s=max(s,find(y,x));
			if(sm[y]>mx)mt=me,me=mx,mx=sm[y];
			else if(sm[y]>me)mt=me,me=sm[y];
			else if(sm[y]>mt)mt=sm[y];
		}
		sm[x]=min(min(min(a[x],b[x])+mx,b[x])+me,b[x]);
		return max(s,sm[x]);
	}
	void getid(int x,int p){
		stk.push_back(x);
		for(int y:nxt[x])if(y!=p&&!tg[y]){
			getid(y,x);
		}
		return;
	}
	int ask(int x,int t){
		tg[t]=1;
		getid(x,0);
		ans=find(stk.back(),0);
		stk.pop_back();
		while(!stk.empty()){
			ans=min(ans,find(stk.back(),0));
			stk.pop_back();
		}
		tg[t]=0;
		return ans;
	}
}
using ASK::ask;

int f[50][50];

int W,R;
int total_Ans[50][50];

int rt;
bool bz[N];
int dfs(int x,int fa){
	int ans=0;
	bool pd=0;
	for(int y:nxt[x])if(y!=fa){
		if(!bz[y])ans=max(ans,f[y][x]);
		else{
			ans=max(ans,dfs(y,x));
			W++,R+=pd,pd=1;
		}
	}
	return ans;
}
void dg(int x){
	if(x>n){
		W=0;R=0;
		int tmp=dfs(rt,0);
		total_Ans[W][R]=min(total_Ans[W][R],tmp);
		return;
	}
	bz[x]=1;
	dg(x+1);
	bz[x]=0;
	if(x!=rt)dg(x+1);
	return;
}

void Main(){

	fr(i,1,n){
		nxt[i].clear();
	}

	cin>>n>>Q;
	fr(i,1,n){
		cin>>a[i]>>b[i];
	}
	fr(i,1,n-1){
		int x,y;
		cin>>x>>y;
		nxt[x].push_back(y);
		nxt[y].push_back(x);
	}

	fr(i,1,n)for(int j:nxt[i]){
		f[i][j]=ask(i,j);
	}

	int tmp=ask(1,0);
	fr(i,0,n)fr(j,0,n)total_Ans[i][j]=tmp;
	fr(i,1,n){
		rt=i;
		dg(1);
	}

	fr(i,0,n)fr(j,0,n){
		if(i)total_Ans[i][j]=min(total_Ans[i][j],total_Ans[i-1][j]);
		if(j)total_Ans[i][j]=min(total_Ans[i][j],total_Ans[i][j-1]);
	}

	fr(i,1,Q){
		int w,r;
		cin>>w>>r;
		w=min(w,n);r=min(r,n);
		cout<<total_Ans[w][r]<<" ";
	}
	cout<<"\n";

	return;
}

int main(){

	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);

	ios::sync_with_stdio(false),cin.tie(nullptr);

	cin>>Tid;

	int Test=1;
	cin>>Test;
	fr(i,1,Test){
		Main();
	}

	return 0;
}