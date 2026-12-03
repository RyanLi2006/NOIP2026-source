//T1
//JuRuoOIer 
//expected: 100, d(n) per case
//35min
#include<iostream>
#include<cstdio>
#include<string>
#include<cstring>
#include<vector>
#include<map>
#include<set>
#include<algorithm>
#include<cmath>
#define ll long long
#define ull unsigned long long
#define lf double
#define ld long double
using namespace std;
void file(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
}
struct node{
	ll d,cnt;
};
ll t,n,m,ans;
vector<node> a;
void dfs(ll now,ll dep){
	if(dep==a.size()){
		ll nn=(n+now-1)/now*now,nm=(m+now-1)/now*now;
		ans=min(ans,nn/__gcd(nn,nm)*nm);
		return ;
	}
	dfs(now,dep+1);
	for(int i=0;i<a[dep].cnt;i++){
		now*=a[dep].d;
		dfs(now,dep+1);
	}
}
int main(){
	file();
	ios::sync_with_stdio(0);
	cin>>t>>t;
	while(t--){
		cin>>n>>m;
		a.clear();
		ans=n*m/__gcd(n,m);
		ll tmp=max(n,m)-min(n,m);
		for(ll i=2;i*i<=tmp;i++){
			node now={i,0};
			while(tmp%i==0){
				tmp/=i;
				now.cnt++;
			}
			if(now.cnt){
				a.push_back(now);
			}
		}
		if(tmp>1){
			a.push_back({tmp,1});
		}
		dfs(1,0);
		cout<<ans<<endl;
	}
	return 0;
}
//big#Surprise@26
