#include <bits/stdc++.h>
#define pii pair<int,int>
#define fi first
#define se second
#define int long long
using namespace std;
const int N=5e5+5,inf=0x7fffffffffffffff;
int n,q; 
int a[N],x[N];
int y[N],b[N],r[N];

namespac e Sub1{
	int s[N],c[N];
	inline void solve(){
		s[0]=0,c[0]=0;
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) c[i]=max(c[i-1],a[i]-s[i-1]);
		for(int i=1;i<=q;i++){
			int t1=lower_bound(x+1,x+n+1,y[i]+r[i])-x;
			int t2=lower_bound(c+1,c+n+1,b[i])-c;
			cout<<b[i]+s[min(t1,t2)]<<' ';
		}
		cout<<'\n';
	}
}
namespace Sub2{
	int aa[N],xx[N];
	inline void solve(){ 
		for(int i=1;i<=q;i++){
			for(int i=1;i<=n;i++) aa[i]=a[i],xx[i]=x[i];
			int p=lower_bound(x+1,x+n+1,y[i])-x+1,cur=b[i],rst=r[i]-(x[p]-y[i]),f=1;
			while(rst>=0){
				if(cur<a[p]) f=1-f;
				else cur+=a[p],a[p]=0;
				if(f==1) rst-=xx[p+1]-xx[p],p++;
				else rst-=xx[p]-xx[p-1],p--;
			}
			cout<<cur<<' ';
		}
		cout<<'\n';
	}
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T; cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++) cin>>b[i]>>y[i]>>r[i];
		if(c<=3) Sub2::solve();
		else Sub1::solve();
	} 
	return 0;
}
/*
数轴 n 个魔物
q 次询问
初始在 y，方向为正，勇气为 b，移动 r 距离
大于等于增加攻击力并移除，小于转向
求结束攻击力 

1,2,3
15,16,17

0 1
5 3
1 2 3 5 2
1 2 3 5 10
3 0 5
2 0 3
5 0 2
*/
