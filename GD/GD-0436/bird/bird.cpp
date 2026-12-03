/*
0 1
3 1
2 1 0
*/
#include<bits/stdc++.h>
#define ll long long
#define vec vector<int>
using namespace std;
const int N=5007,mod=1e9+7;
int n,m,c,T,z,a[N],b[N],p[N];
ll mi[N*N],ans;
map<vec,bool> mp;
bool check(){
	int la=0;
	for(int i=1;i<=n+1;i++){
		if(!b[i]){
			for(int j=la+1;j<i;j++){
				if(b[j]<=la||b[j]>=i) return 0;
				for(int k=j+1;k<i;k++){
					if(b[j]>=k&&b[k]<=j) return 0;
				}
			}
			la=i;
		}
	}
	return 1;
}
void dfs(int x){
	if(x>n){
		int len=0,sum=0;
		vec d;
		for(int i=1;i<=n;i++) sum+=(b[i]?b[i]:a[i]),d.push_back((b[i]?b[i]:a[i]));
		if(!mp.count(d)&&check()){
			ans=(ans+mi[sum])%mod;mp[d]=1;
		}
		return;
	}
	for(int i=0;i<=n;i++){
		b[x]=i,dfs(x+1),b[x]=0;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T,mi[0]=1;
	while(T--){
		cin>>n>>z;
		for(int i=1;i<=n*n;i++) mi[i]=mi[i-1]*z%mod;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1);
		cout<<ans<<'\n',ans=0;
		mp.clear();
	}
	return 0;
}
