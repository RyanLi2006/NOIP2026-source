#include<bits/stdc++.h>
#define int long long
using namespace std; 
const int N=1e5;
int pri[N+5],is[N+5];
int tot,a,b,ans;
vector<int> p;
void init(){
	for(int i=2;i<=N;i++){
		if(!is[i])
			pri[++tot]=i;
		for(int j=1;j<=tot&&i*pri[j]<=N;j++){
			is[i*pri[j]]=1;
			if(i%pri[j]==0)
				break;
		}
	}
}
void solve(){
	cin>>a>>b;
	if(a>b)
		swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	int k=b-a;
	ans=1e18;
	p.clear();
	for(int i=1;i*i<=k;i++){
		if(k%i==0){
			p.push_back(i);
			p.push_back(k/i);	
		}
	}
	for(int v : p){
		int t=ceil(1.0*b/v)*v;
		ans=min(ans,t*(a+t-b)/v);
	}
	cout<<ans<<'\n';  
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
		solve();
	return 0;
}
//a<b
//k | a+x 
//k | b+x
//k | b-a
//(a+x)(b+x)/k
//依次找 b-a 的所有因子考虑 
 

 
