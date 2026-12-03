#include<iostream>
#include<algorithm>
#define N 500050 
#define int long long 
using namespace std;
int n,q,b,y,r;
bool suc[N];
struct MONSTER{
	int a,x;
}m[N];
bool cmp(MONSTER A,MONSTER B){
	return A.x<B.x;
}
void solve(){
	cin>>n>>q;for(int i=1;i<=n;i++)cin>>m[i].a;
	for(int i=1;i<=n;i++)cin>>m[i].x;
	while(q--){
		cin>>b>>y>>r;
		cout<<b<<' ';
	}
	cout<<'\n';
}
signed main(){
	//luogu id:wurundong
	//真是服了我了11点06开始看brave
	//T1不甘心啊服了 
	//11:51 模拟真头疼 
	//12:02 我靠怎么还是调不出来啊气死我了 难度估计是1黄/绿 2蓝/紫 3紫 4黑 
	//12:08 去看T3T4暴力了。浪费1H 
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int id,t;cin>>id>>t;
	while(t--)solve();
	return 0;
}
