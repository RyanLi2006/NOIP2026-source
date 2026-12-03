#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,M=1e9+7;
int c,T;
int n,p,a[N];
int ans;
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans=ans*a%M;
		a=a*a%M;
		b>>=1;
	}
	return ans;
}
int b[N];
int in[N];
vector<int> e[N];
vector<int>sm;
bool es[N];
queue<int> que;
void dfs(int k){
	if(k>n){
		int soz=0;
		for(int i=1;i<=n;i++){
			in[i]=0;
			e[i].clear();
			if(a[i]==b[i])sm.push_back(i);
//			cout<<b[i]<<" ";
			if(b[i]==0){
				if(a[i]==0)soz++;
				else{
//					cout<<"gun!\n";
					return;
				}
			}
		}
//		cout<<endl;
		for(int S=0;S<(1<<sm.size());S++){
			int can=1;
			for(int i=0;i<sm.size();i++){
				es[i]=((1<<i)&S);
			}
			int lst=-1;
			for(int i=1;i<=n;i++){
				if(!can)break;
				if(es[i]){
					lst=i;
					continue;
				}
				if(b[i]!=i){
					if(b[i]<=lst){
						can=0;
						break;
					}
					in[b[i]]++;
					e[i].push_back(b[i]);
				}
			}
			lst=n+1;
			for(int i=n;i>=1;i--){
				if(es[i]){
					lst=i;
					continue;
				}
				if(b[i]!=i){
					if(b[i]>=lst){
						can=0;
						break;
					}
				}
			}
			while(que.size())que.pop();
			int cnt=0;
			for(int i=1;i<=n;i++)if(in[i]==0)que.push(i);
//			cout<<"que---\n";
			while(que.size()){
				cnt++;
				int u=que.front();
				que.pop();
//				cout<<u<<endl;
				for(int v:e[u]){
					if(in[v]==0){
						can=0;
						break;
					}
					in[v]--;
					if(in[v]==0)que.push(v);
				}
			}
//			cout<<"---que\n";
//			cout<<"soz&cnt:"<<soz<<" "<<cnt<<endl;
			if(cnt<n)can=0;
			if(can){
//				cout<<"yes\n";
				int sum=0;
				for(int i=1;i<=n;i++)sum+=b[i];
				ans=(ans+qpow(p,sum))%M;
				return;
			}
		}
		return;
	}
	for(int i=0;i<=n;i++){
		b[k]=i;
		dfs(k+1);
	}
	
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	dfs(1);
//	cout<<"ans:";
	cout<<ans<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		solve();
	}
}
/*
0 1
3 1
2 1 0
*/
