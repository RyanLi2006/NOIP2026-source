#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define F first
#define S second
#define mkp make_pair
#define vi vector<int>
#define psb push_back
#define ls(p) (p<<1)
#define rs(p) ((p<<1)|1)
#define lb(x) ((x)&(-x))
const int N=5e5+1000,inf=100000000000001000ll,mod=1e9+7;
int c,T,n,q;
int a[N],b[N];
vi e[N];
int fa[N];
int dfs(int x){
	for(int y:e[x]){
		if(y==fa[x]) continue;
		fa[y]=x;dfs(y);
	}
}
int f[2020][2020],g[2020][2020];
void solve(int x,int Fa,int rt){
	int maxx=0,cmax=0;
	f[rt][x]=0;
	for(int y:e[x]){
		if(y==Fa) continue;
		solve(y,x,rt);
		if(g[rt][y]>=maxx) cmax=maxx,maxx=g[rt][y];
		else if(g[rt][y]>cmax) cmax=g[rt][y];
		f[rt][x]=max(f[rt][x],f[rt][y]);
	}
	g[rt][x]=min(b[x],a[x]+maxx+cmax);
	f[rt][x]=max(f[rt][x],g[rt][x]);
}

int st[N],top,dep[N],Lim;
int ans=0;
int solve1(int x,int Rt,int Fa){
	ans++;
	dep[x]=1;
	int hs=0;
	for(int y:e[x]){
		if(f[Rt][y]<=Lim||y==Fa) continue;
		solve1(y,Rt,x);
		if(dep[y]>dep[hs]){
			top--;
			if(hs) st[++top]=dep[hs];
			hs=y; 
		}
	}
	dep[x]=dep[hs]+1;
	if(x==Rt) dep[x]=0;
	st[++top]=dep[x];
}
int ton[N];
int chk(int lim,int limw,int limr){
	Lim=lim;
	for(int x=1;x<=n;x++){
		int flag=0;
		for(int y:e[x]){
			if(f[x][y]>lim) flag++;
		}
		ans=-1;
		if(flag==0) return 1;
		if(flag!=1) continue;
		if(flag==1) solve1(x,x,0);
		
		for(int i=1;i<=top;i++){
			ton[st[i]]++;
			ans+=st[i];
		}
		int nwr=limr;
		for(int i=n;i>=1;i--){
			while(nwr&&ton[i]) ton[i]--,nwr--,ans-=i;
		}top=0;
		for(int i=1;i<=n;i++) ton[i]=0;
		if(ans<=limw) return 1;
	}
	return 0;
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
//	system("fc /n bomb3.ans bomb.out");return 0;
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
//		cerr<<"??\n";
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;cin>>u>>v;
			e[u].psb(v);e[v].psb(u);
		}
		dfs(1);
		for(int i=1;i<=n;i++){
			solve(i,0,i);
		}
		for(int tms=1;tms<=q;tms++){
			int W,R;cin>>W>>R;
			int l=0,r=inf;
			while(l<r){
				int mid=((l+r)>>1);
				if(chk(mid,W,R)) r=mid;
				else l=mid+1;
			}
			if(tms==q) cout<<l;
			else cout<<l<<" ";
		}cout<<"\n";
		
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				f[i][j]=g[i][j]=0;
			}
			e[i].clear();fa[i]=0;
		}
	}
	
	return 0;
}
/*
0 2
12 7
666666666 930555555
1000000000 1000000000
777777777 708333333
750000000 902777777
722222222 861111111
680555555 722222222
763888888 972222222
694444444 777777777
666666666 791666666
694444444 680555555
777777777 986111111
708333333 694444444
8 7
10 8
2 9
12 6
1 4
7 5
3 5
9 10
6 3
5 4
11 1
0 0
3 1
7 2
11 3
14 4
18 5
22 12
6 3
1000000000 1000000000
722222222 819444444
763888888 791666666
958333333 708333333
708333333 986111111
708333333 750000000
3 2
2 6
5 3
3 4
2 1
0 0
5 1
10 6

*/
