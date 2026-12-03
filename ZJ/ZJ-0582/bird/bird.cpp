#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int n,p,cnt=0,a[5001],f[5001];
int qpow(int a,int b){
	int sum=1;
	while(b){
		if(b%2==1)sum=(sum*a)%mod;
		b/=2;
		a=(a*a)%mod;
	}
	return sum;
}
void dfs(int l){
	if(l==n+1){
		int sum=0;
		for(int i=1;i<=n;i++){
			sum+=f[i];
		}
		cnt=(cnt+qpow(p,sum))%mod;
		return ;
	}
	for(int i=min(a[l],1);i<=n;i++){
		if(f[l-1]>=l&&i<l)continue;
		f[l]=i;
		dfs(l+1);
	}
	return ;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cnt=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<cnt<<endl;
	}
	return 0;
}
//参加了4年竞赛，马上退役了还是第一次写游记
//苦苦练了不少的数学题还是做不出，挺无奈的
//算了，我口胡一个结论吧（怎么样例全没过呜呜呜） 
