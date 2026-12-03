#define IOS ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define I __int128

const int N=5e6+5;

int a,b;
int prime[N],c[N],tot,fr[N],cnt;

void clean(){
	for(int i=0;i<=max(tot,cnt);i++) prime[i]=c[i]=fr[i]=0;
	a=b=tot=cnt=0;
}

void dfs(int u,int ans){
	if(u>tot) {
		fr[++cnt]=ans;
		return;	
	}
	int now=1;
	dfs(u+1,ans);
	for(int i=1;i<=c[u];i++){
		now*=prime[u];
		dfs(u+1,ans*now);
	}
}

void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
//	cout<<a<<' '<<b<<"\n";
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	int m=b-a;
	int x=m;
	tot=cnt=0;
	for(int i=2;i*i<=x;i++){
		if(x%i) continue;
		prime[++tot]=i;
		while(x%i==0) c[tot]++,x/=i;
	}
	if(x>1) prime[++tot]=x,c[tot]=1;
//	for(int i=1;i<=tot;i++) cout<<prime[i]<<" "<<c[i]<<"\n";
	dfs(1,1);
	int ans=1e18;
	for(int i=1;i<=cnt;i++){
		int t=fr[i]; //b-aµÄÒò×Ó 
//		cout<<t<<" ";
		int x=t-a%t;
		if(x==t) x=0;
		int now=(a+x)/t*(b+x);
//		cout<<t<<" "<<x<<" "<<a+x<<" "<<now<<"\n"; 
		ans=min(ans,now);
	}
	cout<<ans<<"\n";
}

signed main(){
//	system("size chord.exe");
//	system("fc /?");
//	system("fc chord.out chord1.ans");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	IOS;
	int c,T;
	cin>>c>>T;
	while(T--) solve(),clean();
	
	return 0;
}


