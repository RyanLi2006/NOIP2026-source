#include<bits/stdc++.h>
using namespace std;

#define int long long
const int N=2e5+7;
const int mod=1e9+7;

int c,t,n,q,tmp=-1e18;
int a[N],b[N];
vector<int>g[N];
multiset<int,greater<int>>st;
bool v[100];

int calc(){
	int p=0,k=0;
	for(int i=1;i<=n;i++){
		if(!v[i]){
			if(!k)p=max(p,min(a[i],b[i]));
			else if(k==1){
				int maxn=*st.begin();
				p=max(p,min(a[i]+maxn,b[i]));
			}else if(k>=2){
				int maxn=*st.begin();
				int minn=*next(st.begin());
				p=max(p,min(a[i]+maxn+minn,b[i]));
			}
			st.insert(a[i]),k++;
		}
	}
	st.clear();
	return p;
}

void dfs(int x,int w,int r){
//	cout<<x<<'\n';
	bool flag=0;
	if(!v[x]){
		v[x]=1,flag=1;
	}
	if(r==0&&w==0){
		tmp=min(tmp,calc());
		if(flag)v[x]=0;
		return; 
	}
	if(w){
		for(auto y:g[x]){
			dfs(y,w-1,r);
		}
	} 
	if(r){
		for(int i=1;i<=n;i++){
			if(x==i)continue;
			dfs(i,w,r-1);
		}
	}
	if(flag)v[x]=0;
}


signed main(){
	
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int res=1e18;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		for(int i=1;i<=q;i++){
			int w,r;
			cin>>w>>r;
			if(n<=12){
				for(int i=1;i<=n;i++){
					memset(v,0,sizeof(v));
					tmp=1e18,dfs(i,w,r);
					res=min(res,tmp);
				}
				cout<<res<<' ';
			}else cout<<"0 ";
			
		}
		cout<<'\n';
	}
	
	return 0;
	
}
