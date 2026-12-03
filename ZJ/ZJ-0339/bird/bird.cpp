#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=5050,m=1e9+7;

int q_pow(int x,int k)
{
	int ret=1;
	
	while(k)
	{
		if(k&1) ret=ret*x%m;
		x=x*x%m;
		k>>=1;
	}
	
	return ret;
}

int C,T;

int n,p,ans;
int a[N];
int b[N],c[N];

map <string,bool> vis;

void dfs(int i,int f)
{
	if(i==n+1)
	{
		if(f==0){
			dfs(1,1);
		}
		else
		{
			int sumb=0;
			string s;
			
			for(int j=1;j<=n;j++){
				sumb+=b[j];
				char c='0';
				c+=b[j];
				s+=c;
			}
			
			if(vis[s]==0){
				ans+=q_pow(p,sumb);
				ans%=m;
				vis[s]=1;
				//cout<<s<<"\n";
			}
		}
		
		return;
	}
	
	if(a[i]!=i && f==0){
		b[i]=a[i];
		dfs(i+1,f);
	}
	
	if(f==1){
		dfs(i+1,f);
	}
	
	for(int l=i;l>=1;l--){
		for(int r=i;r<=n;r++)
		{
			for(int j=l;j<=r;j++){
				c[j]=b[j];
				b[j]=i;
			}
			dfs(r+1,f);
			for(int j=l;j<=r;j++){
				b[j]=c[j];
			}
		}
	}
}

void init()
{
	cin>>n>>p;
	
	for(int i=1;i<=n;i++) cin>>a[i];
}

void solve()
{
	vis.clear();
	ans=0;
	
	dfs(1,0);
	
	//cout<<"ans == "<<ans<<"\n";
	cout<<ans<<"\n";
}

signed main()
{
	freopen("bird.in" ,"r",stdin );
	freopen("bird.out","w",stdout);

	ios::sync_with_stdio();
	cin.tie(0);
	
	cin>>C>>T;
	
	while(T--){
		init();
		solve();
	}
	
	return 0;
}
