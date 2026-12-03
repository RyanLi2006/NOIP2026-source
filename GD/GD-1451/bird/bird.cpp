#include<bits/stdc++.h>
using namespace std;
namespace kong{bool st;}
#define Endl '\n',void()
#define endl '\n'
#define End void()
#define ll long long
#define int long long
#define ull unsigned long long
#define Cout cerr
#define make make_pair
#define fir first
#define sec second
const int N=5005;
const int mod=1e9+7;
int type;
int n,p,a[N],fz[N],ans=0;
int Mod(int x){return (x%mod+mod)%mod;}
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=Mod(res*a);
		a=Mod(a*a);
		b>>=1;
	}
	return res;
}
namespace partly_pts{
	map<string,bool> mp;
	void dfs(int x){
		if(x==n+1){
			int sum=0;string s="";
			for(int i=1;i<=n;i++) sum+=(fz[i]==0)?(a[i]):(fz[i]),s.push_back((char)(((fz[i]==0)?(a[i]):(fz[i]))+'0'));
			if(mp[s]==0) ans=Mod(ans+qpow(p,sum));
			mp[s]=1;
			return End;
		}
		if(fz[x]!=0) return dfs(x+1);
		for(int i=0;i<=n;i++){
			if(i<=x){
				if(i==0) fz[x]=i,dfs(x+1),fz[x]=0;
				else if(i!=x){
					if(fz[i]!=x&&fz[i]!=0) fz[x]=i,dfs(x+1),fz[x]=0;
				}else fz[x]=i,dfs(x+1),fz[x]=0;
			}else{
				fz[x]=i;
				dfs(x+1);
				fz[x]=0;
			}
		}
		return End;
	}
	void solve_in_dfs(){
		return dfs(1),cout<<ans<<Endl;
	}
};

void solve(){
	cin>>n>>p,ans=0;
	for(int i=1;i<=n;i++) cin>>a[i];
//	if(type==1|type==2) 
	return partly_pts::solve_in_dfs();
	return End;
}
namespace kong{bool ed;double MB(){return abs(&st-&ed)*1.0/1024/1024;}}
signed main(){
//	freopen("1.txt","r",stdin);
//	freopen(".out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int _=1;
//	cin>>type>>_;
	while(_--) solve();
//	Cout<<endl<<kong::MB()<<Endl;
	return 0;
}
