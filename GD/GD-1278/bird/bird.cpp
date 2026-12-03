#include<bits/stdc++.h>
#define ll long long
#define INF 0x3f3f3f3f
#define endl '\n'
using namespace std;
const int N=5e3+5;
const int mod=1e9+7;
ll n,p,a[N],b[N],ans;
unordered_map<int,bool>mp;
ll binpow(ll a,ll b){
	ll sum=1;
	while(b){
		if(b&1) sum*=a,sum%=mod;
		a*=a;
		a%=mod;
		b>>=1;
	}
	return sum;
}
void dfs1(int k,int s){
	if(k>n){
		if(!mp.count(s)){
			ans+=binpow(p,s);
			mp[s]=1;
		}
		return ;
	}
	dfs1(k+1,s);
	ll c[N];
	for(int i=1;i<=n;i++)
		c[i]=b[i];
	for(int l=k;l>=1;l--){
		int sum=s;
		for(int r=l;r<=n;r++){
			sum-=b[r];
			sum+=k;
			b[r]=k;
			dfs1(k+1,sum);
		}
		for(int i=l;i<=n;i++)
			b[i]=c[i];
	}
}
void dfs2(int k,int s){
	if(k>n){
		ans+=binpow(p,s);
		return ;
	}
	for(int i=0;i<=n;i++)
		dfs2(k+1,s+i);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie();
	int c,t;
	cin>>c>>t;
	while(t--){
		int sum=0;
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
			sum+=a[i];
		}
		if(c==0||c==4||c==5||c==10||c==12||c==13){
			dfs2(1,0);
		}
		else if(c==3) dfs1(1,sum);
		cout<<ans<<endl;
	}
	return 0;
}
