#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+5;
int c,t,a,b,now=1;
vector<int>num,cnt;
int res=1e18;
void suan(){
	int x;
	if(a%now==0)x=0;
	else x=now-a%now;
	res=min(res,(a+x)*(b+x)/__gcd(a+x,b+x));
}
void dfs(int u){
	if(u==num.size()){
//		cout<<now<<'\n';
		suan();return;
	}
	dfs(u+1);
	for(int i=1;i<=cnt[u];i++){
		now=now*num[u];
		dfs(u+1);
		
	}
	for(int i=1;i<=cnt[u];i++)now=now/num[u];
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	vector<int >p;
	for(int i=2;i<=100000;i++){int f=1;
		for(int j=2;j<=sqrt(i);j++){
			if(i%j==0){
				f=0;break;
			}
		}
		if(f)p.push_back(i);
	}
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';continue;
		}
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';continue;
		}
		int g=b-a;
		if(g<=500000){
			int ans=1e18;
			for(int i=0;i<=g;i++){
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			}
			cout<<ans<<'\n';continue;
		}
		else{
			res=1e18,now=1;
			num.clear(),cnt.clear();
			for(auto i:p){
				if(g%i==0){
					int ccnt=0;
					num.push_back(i);
					while(g%i==0){
						ccnt++;g/=i;
					}
					cnt.push_back(ccnt);
				}
			}
			if(g!=1)num.push_back(g),cnt.push_back(1);
			dfs(0);
//			for(auto u:num)cout<<u<<' ';
//			cout<<'\n';
//			for(auto u:cnt)cout<<u<<' ';
			cout<<res<<'\n';
		}
	}
	return 0;
}

