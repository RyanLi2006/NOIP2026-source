#include<bits/stdc++.h>
#define int long long
using namespace std;
//
const int N=5e5+10;
int n,q;
int c,T;
int a[N],x[N],dp[N],pre[N];
//map<int,int>mp;

int b,y,r;

/*

5 12 O 4 8 17 3 9
5 7  0 4 4  9 0 6 
 
µ±Ç°y£¬ 

*/

set<int>A={1,2,4,5,6},B={3,10,11,12},C={15,16,17},D={18,19};

void solve(){
	vector<int>cnt(n+1,0),vis(n+1,0);
	int nxt=upper_bound(x+1,x+n+1,y)-x;
	bool o=1,f=0;
	int L=nxt-1,R=nxt;
	if(nxt>n){
		cout<<b<<" ";
		return;
	}
	
	while(r>=0){		
		int dis=abs(x[nxt]-y);
		if(dis>r)break;
		r-=dis;
		y=x[nxt];
		
		R=max(R,nxt);
		L=min(L,nxt);
		
		if(a[nxt]>b){
			if(++cnt[nxt]==2)break;
			o^=1;
			int dis=a[R]-a[L];
			if(dis>r)break;
			r-=dis;
			y=(o?x[R]:x[L]);
			vis[nxt]=1;
			nxt=(o?R:L);
			f=1;
		}else b+=a[nxt],vis[nxt]=0,f=0;
		
		if(!vis[nxt]&&!f){
			if(o)nxt++;
			else nxt--;
		}
		
		if(nxt==0||nxt==n+1)break;
	}
	cout<<b<<" ";
}

void solveD(){
	
}

signed main(){
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("brave7.in","r",stdin);
//	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		
		if(C.count(c)){
			cout<<"asdadadsa";
			for(int i=1;i<=n;i++){
				int cur=pre[i-1]+dp[i-1];
				dp[i]=(cur>=a[i]?dp[i-1]:dp[i-1]+a[i]-cur);
			}
			cout<<'\n';
		}
		
		while(q--){
			cin>>b>>y>>r;
			if(C.count(c))cout<<(upper_bound(dp+1,dp+n+1,b)-n-1);
			else if(D.count(c))solveD();
			else solve();
		}
		cout<<'\n';
	}
	return 0;
}
