#include<bits/stdc++.h>
using namespace std;
/*
判断一个序列是否不可达，找到 
b[i],b[j](i<j) 满足(假了)
完了 
*/
#define int long long
const int P=1e9+7;
int c,t,n,p;
int a[5005],b[5005];
int ans1;
int fp(int a,int b){
	int res=1;
	while(b){
		if(b&1)
			res=res*a%P;
		a=a*a%P,b>>=1;
	}
	return res;
}
void dfs1(int x){
	if(x==n+1){
		for(int i=1;i<=n;++i)
			for(int j=i+1;j<=n;++j)
				if(b[j]<=i&&j<=b[i]&&(a[i]!=b[i]||a[j]!=b[j]))
					return;
//		for(int i=1;i<=n;++i)
//			cout<<b[i]<<' ';
//		cout<<'\n';
		
		int s=0;
		for(int i=1;i<=n;++i)
			s+=b[i];
		ans1=(ans1+fp(p,s))%P;
		return;
	}
	if(!a[x]){
		b[x]=0;
		dfs1(x+1);
	}
	for(int i=1;i<=n;++i){
		b[x]=i;
		dfs1(x+1);
	}
}
void solve1(){
	ans1=0;
	dfs1(1);
	cout<<ans1<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;++i)
			cin>>a[i];
		if(c<=2)
			solve1();
	}
	return 0;
} 
