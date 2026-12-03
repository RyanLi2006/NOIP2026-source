#include<bits/stdc++.h>
using namespace std;
const int N=16;
const int mod=1e9+7;
typedef long long ll;
int read(){
	char ch=getchar();
	while(!isdigit(ch)) ch=getchar();
	int x=0;
	while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x;
}
void put(int x){
	if(x>9) put(x/10);
	putchar((x%10)^48);
}
int c,T,n,p,a[N];
map<vector<int>,int> mp;
void dfs(vector<int> vec){
	if(mp[vec]==1) return;
	mp[vec]=1;
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				vector<int> vc;vc.clear();
				for(int x:vec) vc.push_back(x);
				for(int l=i-1;l<j;l++) vc[l]=k;
				dfs(vc);
			}
		}
	}
}
int wop[N*N];
void solve(){
	scanf("%d%d",&n,&p);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	wop[0]=1;for(int i=1;i<=n*n;i++) wop[i]=(ll)wop[i-1]*p%mod;
	vector<int> vec;vec.clear();
	mp.clear();
	for(int i=1;i<=n;i++) vec.push_back(a[i]);
	dfs(vec);
	int ans=0;
	for(auto p:mp){
		vector<int> vec=p.first;
		int s=0;
		for(int x:vec) s+=x;
		ans=(ans+wop[s])%mod;
	}
	printf("%d\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--) solve();
	return 0;
}

