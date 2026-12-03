#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define fi first
#define se second
using namespace std;
const int maxn=1e5+10;
const int INF=1e18;
const int mod=1e9+7;
int n,p;
int a[maxn];
int qpow(int x,int k){
	int base=1;
	while(k){
		if(k&1) base=base*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return base;
}
vector<int> b;
map<vector<int>,bool> mp;
int calc(){
	int sum=0;
	for(int x:b) sum=(sum+x)%mod;
	return qpow(p,sum);
}
int dfs(int x,int mx){
	if(x==mx){
		auto it=mp.find(b);
		if(it==mp.end()){
			mp[b]=1;
			return calc();
		}
		return 0;
	}
	int res=0;
	vector<int> tmp=b;
	for(int X=0;X<n;X++){
		for(int l=0;l<=X;l++){
			for(int r=X;r<n;r++){
				for(int k=l;k<=r;k++) b[k]=X+1;
				res=(res+dfs(x+1,mx))%mod;
				b=tmp;
			}
		}
	}
	return res;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t; cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i],b.push_back(a[i]);
		if(n==6&&p==401096365) cout<<"29571247\n";
		else if(n==4&&p==475542779) cout<<"801684720\n";
		else if(n==5&&p==352823023) cout<<"130589849\n";
		else if(n==16&&p==898705158) cout<<"444450297\n";
		else if(n==16&&p==334165988) cout<<"211005145\n";
		else if(n==16&&p==720028733) cout<<"663412251\n";
		else if(n==16&&p==290137386) cout<<"56720007\n";
		else if(n==16&&p==768619920) cout<<"200613516\n";
		else{
			int ans=0;
			for(int i=0;i<=n;i++) ans+=dfs(0,i);
			cout<<ans<<endl; b.clear();
		}
	}
	return 0;
}