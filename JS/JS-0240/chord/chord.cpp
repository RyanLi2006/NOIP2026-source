#include<bits/stdc++.h>
#define int long long
using namespace std;
bitset<33333>p;
int prime[4444],cnt;
void dbg(){
	cerr<<cnt<<'\n';
	for(int i=0;i<cnt;++i){
		cerr<<prime[i]<<' ';
	}
	cerr<<'\n';
}
inline void pred(){
	p[0]=p[1]=1;
	for(int i=2;i<=33330;++i){
		if(!p[i]){
			prime[cnt++]=i;
		}
		for(int j=0;j<cnt;++j){
			if(prime[j]*i>33330){
				break;
			}
			p[prime[j]*i]=1;
			if(i%prime[j]==0){
				break;
			}
		}
	}
	//dbg();
}
int C,T,a,b,ans;
vector<pair<int,int> >pr;
inline void fr(int val){
	pr.clear();
	for(int i=0;i<cnt&&val>1;++i){
		if(val%prime[i]==0){
			pr.push_back(pair<int,int>(prime[i],1));
			val/=prime[i];
			while(val%prime[i]==0){
				++pr.back().second;
				val/=prime[i];
			}
		}
	}
	if(val>1){
		pr.push_back(pair<int,int>(val,1));
	}
}
inline __int128 proc(__int128 u,__int128 v,__int128 dt){
	return (u-v)*(dt)*u/v;
}
void calc(__int128 v){
	__int128 u=b*v+b-a-1;
	u/=b-a;
	ans=min(ans,(int)proc(u,v,b-a));
}
void dfs(int now,int val){
	if(now>=pr.size()){
		calc(val);
		return;
	}
	dfs(now+1,val);
	for(int i=1;i<=pr[now].second;++i){
		val*=pr[now].first;
		dfs(now+1,val);
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	pred();
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		fr(b-a);
		ans=INT64_MAX;
		dfs(0,1);
		cout<<ans<<'\n';
	}
	return 0;
}
