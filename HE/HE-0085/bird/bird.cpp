#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
const int N=5010;
int c,t,n,p,ans;
int a[N],pd[N],p1[N];
bool ok(){
	for(int i=1;i<=n;i++){
		if(p1[i]==0&&a[i]!=0)return false;
	}
	return true;;
}
int ksm(int x,int y){
	int k=1,t=1;
	while(y){
		k=k*x%mod;
		if(y&1)t=(t*k)%mod;
		y=(y/2);
	}
	return t;
}
void dfs(int d){
	if(d==n+1){
		int s=0;
		if(ok()==false)return;
		for(int i=1;i<=n;i++){
			s+=p1[i];
//			cout<<p1[i]<<" ";
		}
//		cout<<endl;
		ans=(ksm(p,s)+ans)%mod;
//		cout<<s<<" "<<ans<<endl;
		return;
	}
	for(int i=0;i<=n;i++){
		p1[d]=i;
		dfs(d+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(pd,0,sizeof pd);
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		
		dfs(1); 
		cout<<ans<<endl;
	}
	return 0;
}

/*
0 1
2 2
1 2

0 1
1 2
0
0 1
3 1
2 1 0
*/

/*
给定一个序列 
能进行如下操作：选择一个下表
令任意包含此下标的区间权值修改为下标的值

对于所有可达序列，求回响值之和

回想值为p^s 其中s为可达序列的权值的总和 

dp s 表示数组状态为s时的总和

考虑状压
一维记录状态
为 1 表示填完一个数了
dp s 表示状态为 s 时有不同多少数组 
 
当将其中一个数变为1
对于每个状态，都有一个单独的数组 

不需要知道具体填的是什么，只需要知道总贡献 
 
*/
