#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define pii pair<int,int> 
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
const int N=1e5+10;
int n,m,c,T,cnt;
pii ma[N];
vector<int> g;

void dfs(int x,int ce){
	if(ce>cnt){
		g.push_back(x);
		return;
	}rep(i,0,ma[ce].se){
	    dfs(x,ce+1);
		x=x*ma[ce].fi;	
	}
}
void di(int x){
	cnt=0;
	int d=x;
	for(int i=2;i*i<=x;i++){
		if(d%i==0){
			cnt++;ma[cnt]={i,0};
			while(d%i==0){
				ma[cnt].se+=1;
				d/=i;
			}
		}
	}if(d!=1){
		cnt++;ma[cnt]={d,0};
		ma[cnt].se+=1;
	}
	g.clear();
	dfs(1,0);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		int x=b-a;
		// 对 a-b 分解
		di(x); 
		int ans=LONG_LONG_MAX;
		if(a==1) ans=b;
		else if(a==b) ans=a;
		else{
			for(int e:g){
				int tmp=e-(a+e)%e;
				if(a>=e&&a%e==0) tmp=0;
				ans=min(ans,(a+tmp)*(b+tmp)/e);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}