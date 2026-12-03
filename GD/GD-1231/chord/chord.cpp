#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=1e5+100,inf=INT_MAX;
int a,b,d,c,T,ans,D;
int gcd(int x,int y){
	if(!y) return x;
	return gcd(y,x%y);
}
vector<int> prime;
vector<pair<int,int> > e;
bool isprime[M];
void init(){
	for(int i=2;i<M;i++){
		if(!isprime[i]) prime.push_back(i);
		for(int v:prime){
			if(i*v>M) break;
			isprime[i*v]=1;
			if(i%v==0) break;
		}
	}
}
int dfs(int x,int sum,int pre,int n){
	if((sum*(D/pre))<a) return inf;
	if(x==n && sum<a) return inf;
	if(x==n) return sum;
//	cout<<x<<' '<<sum<<'\n';
	int res=inf;
	for(int i=1;i<=e[x].second;i++) pre*=e[x].first;
	for(int i=0,tot=1;i<=e[x].second;i++){
		res=min(res,dfs(x+1,sum*tot,pre,n));
		tot=tot*e[x].first;
	}
	return res;
}
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	d=b-a;
	if(a%d){
		if(a>d){
			b+=(d-(a%d));
			a+=(d-(a%d));
		}
		else{
			D=d;
			bool op;
			int sum=0;
			e.clear();
			for(int v:prime){
				op=0;sum=0;
				while(d%v==0){
					d/=v;
					op=1;
					sum++;
				}
				if(op) e.push_back({v,sum});
			}
			if(d>1) e.push_back({d,1});
			int tmp=dfs(0,1,1,e.size());
			b+=tmp-a;
			a+=tmp-a;
		}
	}
	ans=a*b/gcd(a,b);
	cout<<ans<<'\n';
}
signed main(){
   ios::sync_with_stdio(0);
   cin.tie(0);cout.tie(0);
   freopen("chord.in","r",stdin);
   freopen("chord.out","w",stdout);
   init();
   cin>>c>>T;
   while(T--) solve();
   return 0;
}

