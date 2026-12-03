#include <bits/stdc++.h>

using namespace std;

#define int long long
//#define ll long long 
#define pii pair<int,int>
#define fi first 
#define se second
#define pb emplace_back

const int N=7,mod=1e9+7,K=(1<<16)+1;

int c,t,n,pp,a[N],b[N],p[N],an[N],a1[N],ans;

int mp[10001000];

struct jcd{
	int l,r;
}f[N];


int get(){
	int o=0;
	for(int i=1;i<=n;i++)
	o=o*7+a1[i];
	return o;
}

int power(int a,int b){
	int ans=1;
	while(b){
		if(b%2)ans=ans*a%mod;
		b/=2;a=a*a%mod;
	}
	return ans;
}

void check(){
	for(int i=1;i<=n;i++)a1[i]=a[i];
	for(int i=1;i<=n;i++){
		for(int j=f[i].l;j<=f[i].r;j++){
			a1[j]=p[i];
		}
	}
	int o=0;
	for(int i=1;i<=n;i++){
		o+=a1[i];
	}
	if(mp[get()]==0){
		mp[get()]=1;
		ans+=power(pp,o);
	}
}

int oo=0;

void dfs(int u){
	if(u==n+1){
		oo++;
//		if(oo%1000000==0)
//		cerr<<11<<endl;
		check();
		return ;
	}
	for(int i=1;i<=n;i++){
		if(!b[i]){
			b[i]=1;p[u]=i;
			f[u].l=0,f[u].r=0;
			dfs(u+1);
			for(int j=1;j<=i;j++)
			for(int k=i;k<=n;k++){
				f[u].l=j;f[u].r=k;
				dfs(u+1);
			}
			b[i]=0;
		}
	}
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>pp;memset(mp,0,sizeof mp);ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1); 
		cout<<ans<<"\n";
	}
	return 0;
}
