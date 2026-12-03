#include<bits/stdc++.h>
#define int long long
#define f(i,a,b) for(int i=a;i<=b;i++)
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
const int N=1e5+6;
int cnt=0;
int pr[N],is[N];
vector<pii> g;
int ans=1e18;
int a,b;
void dfs(int x,int now){
	if(x>=g.size()){
		//cout<<now<<"\n";
		int na=(a+now-1)/now*now;
		int nb=(b+now-1)/now*now;
		ans=min(ans,na*nb/now);
		return ;
	}
	int nnow=1;
	int len=g[x].se;
	f(i,0,len){
		dfs(x+1,now*nnow);
		nnow*=g[x].fi;
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int c,T;cin>>c>>T;
	f(i,2,N-2){
		if(is[i]==0){
			pr[++cnt]=i;
			for(int j=i*2;j<=N-2;j+=i){
				is[j]=1;
			}
		}
	}
	while(T--){
		cin>>a>>b;ans=1e18;
		if(a>b)swap(a,b);
		if(a==b){cout<<a<<"\n";continue;}
		int num=b-a;g.clear();
		f(i,1,cnt){
			int ct=0;
			while(num%pr[i]==0){num/=pr[i];ct++;}
			if(ct>0)g.push_back({pr[i],ct});
		}if(num>1)g.push_back({num,1});
		dfs(0,1);
		cout<<ans<<"\n";
	}
}