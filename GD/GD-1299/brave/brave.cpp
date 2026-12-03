#include<bits/stdc++.h>
using namespace std;
#define int long long
long long a[512345];
long long x[512345];
//vector<int>bos1;//前缀最大值的坐标 
//int p1[512345];//到前面一个的bos1的距离 
//vector<int>bos2;//翻过来
//int p2[512345];
//int pre[512345];//攻击力前缀和 
int lianshu = 0;
int n;
long long solve(long long atk,long long idx,long long t,bool flg) {//idx为当前位置，但是可能还没有开始当前位置的战斗 
	if(t<0)return atk;
	if(!flg) {
		int tmp = lower_bound(x,x+1+n,idx)-x;
		t -= (x[tmp] - idx);
		if(t<0)return atk;
		if(!t){
			if(a[tmp] >atk)return atk;
			return atk + a[tmp];
		}
		if(a[tmp] > atk) {
			if(lianshu)return atk;
			lianshu++;return solve(atk,x[tmp]-1,t-1,1);
		} else {
			lianshu = 0;
			return solve(atk+a[tmp],x[tmp]+1,t-1,0);
		}
	} else {
		int tmp = upper_bound(x,x+1+n,idx)-x-1;
		t -= (idx - x[tmp]);
		if(t<0)return atk;
		if(!t){
			if(a[tmp] >atk)return atk;
			return atk + a[tmp];
		}
		if(a[tmp] > atk) {
			if(lianshu)return atk;
			lianshu++;return solve(atk,x[tmp]+1,t-1,0);
		} else {
			lianshu = 0;
			return solve(atk+a[tmp],x[tmp]-1,t-1,1);
		}
		
	}
} 
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long T,p,m,y,z;
	cin>>p>>T;
	while(T--) {
		cin>>n>>m;
		for(int i = 1;i<=n;++i)cin>>a[i];
		for(int i = 1;i<=n;++i)cin>>x[i];
		x[n+1] = 1e16;
		x[0] = -1e16;
		while(m--) {
			cin>>p>>y>>z;
			cout<<solve(p,y,z,0)<<' ';
		}
		cout<<endl;
	}
	return 0;
}

