#include<bits/stdc++.h>
#define int long long
#define f(i,a,b) for(int i=a;i<=b;i++)
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
const int N=1e5+6,P=1e9+7;
int a[N];int n,p;
map<string,int> mp;
int id[N];string nw;
void dfs(int x,string now){
	//cout<<x<<" "<<now<<"\n";
	if(x>n){
		//cout<<now<<"\n"; 
		mp[now]=1;return;
	}
	dfs(x+1,now);
	//cout<<x<<" "<<now[x]<<"\n";
	f(l,1,id[x]){
		f(r,id[x],n){
//			cout<<x<<" "<<l<<" "<<r<<"\n";
			//cout<<now[x]<<"\n";
			string nw=now;
			f(k,l,r)nw[k]=char(id[x]+'0');
			dfs(x+1,nw);
//			cout<<x<<" "<<l<<" "<<r<<"\n";
		}
	}//return;
}int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans*=a,ans%=P;
		a*=a;a%=P;b>>=1;
	}return ans;
}int vis[N];
void ddfs(int x){
	if(x>n){
		dfs(1,nw);
		return;
	}f(i,1,n){
		if(vis[i]==0){
			vis[i]=1;id[x]=i;ddfs(x+1);
			vis[i]=0;
		}
	}
}
signed main(){
	ios::sync_with_stdio(false),cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		cin>>n>>p;mp.clear();nw.clear();
		nw=' '+nw;
		f(i,1,n)cin>>a[i],nw+=char(a[i]+'0');
		f(i,1,n)vis[i]=0; 
		ddfs(1);
		int ans=0;
		for(auto &nww: mp){
			int all=0;
			string no=nww.fi;
			//	cout<<no<<"\n";
			f(i,1,no.size()-1)all+=no[i]-'0';
//			for(char u:no){all+=u-'0';}
			ans+=qpow(p,all);ans%=P;
		}cout<<ans<<"\n";
	} 
}