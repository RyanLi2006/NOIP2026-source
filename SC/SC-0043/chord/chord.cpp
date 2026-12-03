#include<bits/stdc++.h>
#define int long long
#define eb emplace_back
using namespace std;
const int N=1e5+5;
const int INF=2e18;
int O,T,a,b,isprime[N],ans,cnt[N];
vector<int>prime;
vector<int>rec;
inline void init(){
	isprime[1]=1;
	for(int i=2;i<N;i++){
		if(!isprime[i]){
			prime.eb(i);
			for(int j=i*2;j<N;j+=i){
				isprime[j]=1; 
			}
		}
	}
}
inline void calc(int s){
	int cha=(a-b)/s;
	int mia=(a/s)+(a%s!=0),mib=(b/s)+(b%s!=0);
	if(mia-mib<cha){
		mia=mib+cha;
	}
	else if(mia-mib>cha){
		mib=mia-cha;
	}
	ans=min(ans,s*mia*mib);
}
inline void dfs(int step,int res){
	if(step==rec.size()){
		calc(res);
		return;
	}
	for(int i=0;i<=cnt[step];i++){
		dfs(step+1,res);
		res*=rec[step];
	}
}
inline void solve(){
	cin>>a>>b;
	ans=INF;
	rec.clear();
	if(a<b)swap(a,b);
	int c=a-b;
	if(!c){
		cout<<a<<'\n';
		return;
	}
	else if(c==1){
		cout<<a*b<<'\n';
		return;
	}
	int tmp=c;
	for(int i:prime){
		if(tmp%i==0){
			rec.eb(i);
		}
		while(tmp%i==0){
			cnt[rec.size()-1]++;
			tmp/=i;
		}
	}
	if(tmp>1){
		rec.eb(tmp);
		cnt[rec.size()-1]++;
		tmp=1;
	}
	dfs(0,1);
	cout<<ans<<'\n';
	for(int i=0;i<rec.size();i++){
		cnt[i]=0;
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>O>>T;
	init();
	while(T--){
		solve(); 
	}
} 
/*
9:11 100pts
*/