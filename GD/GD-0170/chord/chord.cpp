#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+7;
int C,T,a,b,now,ans=0x3f3f3f3f3f3f3f3f,d;
bool vis[N];
vector<int>primes;
vector<pair<int,int> >all;
//int gd(int x,int y){
//	if(x<y)swap(x,y);
//	if(!y)return x;
//	return gd(y,x%y);
//}
void init(){
	for(int i=2;i<=N;i++){
		if(!vis[i])primes.push_back(i);
		for(int j:primes){
			if(i*j>=N)break;
			vis[j*i]=1;
			if(i%j==0)break;
		}
	}
}
void dfs(int id,int alr){
	if(id==all.size()){
		int l=0,r=4e9;
		while(l<r){
			int mid=(l+r)>>1;
			if(alr*mid>=a)r=mid;
			else l=mid+1;
		}
		ans=min(ans,r*(r*alr+d));
		return;
	}
	int g=1;
	for(int i=0;i<=all[id].second;i++){
		dfs(id+1,alr*g);
		g*=all[id].first;
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	init();
	while(T--){
		all.clear();
		ans=0x3f3f3f3f3f3f3f3f;
		cin>>a>>b;
		if(a>b)swap(a,b);
		d=b-a;
		if(d==0){
			cout<<a<<'\n';
			continue;
		}
		for(int i:primes){
			now=0;
			while(d%i==0){
				d/=i;
				now++;
			}
			if(now){
				all.push_back({i,now});
			}
		}
		if(d>1)all.push_back({d,1});
		d=b-a;
		dfs(0,1);
		cout<<ans<<'\n';
	}
}
