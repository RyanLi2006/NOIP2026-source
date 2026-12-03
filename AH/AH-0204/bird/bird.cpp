#include<bits/stdc++.h>
using namespace std;
const long long MOD=1000000007;
int n;
long long p,ans;
struct Node{
	vector<int> vec[85];
	long long sum=0;
}zt[7010],tmp;
void dfs(Node cur){
	ans=(ans%MOD+power_mod())%MOD;
	for(int ws=0;ws<n;ws++){   //wei_shu
		for(int bj=1;bj<=n;bj++){   //ban_jin
			int l=max(0,ws-bj),r=min(n-1,ws+bj);
			tmp=cur;
			for(int i=l;i<=r;i++){
				tmp.sum-=tmp.vec[i];
				tmp.vec[i]=ws+1;
				tmp.sum+=(++ws);
			}
			
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		int a;
		for(int i=1;i<=n;i++){
			cin>>a;
			zt[0].vec.push_back(a);
			zt[0].sum+=a;
		}
		dfs(zt[0]);
		cout<<ans<<endl;
		ans=0;
		for(int i=0;i<=7010;i++){
			zt[i].vec.clear();
			zt[i].sum=0;
		}
	}
	return 0;
}
