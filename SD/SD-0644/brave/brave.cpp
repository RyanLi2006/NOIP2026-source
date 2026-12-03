#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define fst ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
typedef long long LL;
typedef unsigned long long ULL;

const int N=5e5+10,M=(1<<20);


int c,t;
int n,q,a[N],x[N],b[N];
int bb,y,r;
void solve(){
	if(c>=15&&c<=17){//y<x1
		while(q--){
			cin>>bb>>y>>r;
			int eidx=n;
			for(int i=1;i<=n;i++){
				if(x[i]>(y+r)) eidx=i-1;
			}
			int ans=n;
			for(int i=1;i<=n;i++){
				if(b[i]>bb){
					ans=i-1;
					break;
				} 
			}
			LL anss=0;
			for(int i=1;i<=min(ans,eidx);i++){
				anss+=a[i];
			}
			cout<<anss+bb<<" "; 
		}
		cout<<endl;
	}
	

}
int main(){
	fst
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];//魔攻 
		b[i]=a[i]-a[i-1];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];//魔位 
	}
	while(t--) solve();

	return 0;
} 
/*
输入的第一行包含两个非负整数 c, t，分别表示测试点编号与测试数据组数。特别
地，若 c = 0，则该测试点为样例。
接下来依次输入 t 组测试数据。对于每组测试数据：
? 第一行包含两个正整数 n, q，分别表示魔物的数量和小 Z 的挑战次数。
? 第二行包含 n 个正整数 a1, a2, . . . , an，分别表示每只魔物的攻击力。
? 第三行包含 n 个整数 x1, x2, . . . , xn，分别表示每只魔物的坐标。
? 第 j + 3 (1 ≤ j ≤ q) 行包含三个整数 bj
, yj
, rj，分别表示第 j 次挑战开始时勇者
的攻击力和坐标，以及该次挑战的时长。
*/
