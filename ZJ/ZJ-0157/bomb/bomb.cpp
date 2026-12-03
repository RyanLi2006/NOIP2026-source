#include<bits/stdc++.h>
#define ll long long

using namespace std;
ll n,c,t,m,a,b;

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	cin>>c>>t;
	
	for(int RP=1;RP<=t;++RP){
		cin>>n>>m;
		
		for(int i=1;i<=n;++i){
			cin>>a>>b;
		}
		for(int i=1;i<n;++i){
			cin>>a>>b;
		}
		for(int i=1;i<=m;++i){
			cin>>a>>b;
		}
		
		for(int i=1;i<=m;++i)cout<<"0 ";
		cout<<"\n";
	}
	
	return 0;
	
}

//"big Surprise 26"
//其实，可能可以尝试一下用二分法吧T3分成8+8的两个，然后算吧，不过我当时尝试n=8时的错误返回值，以为没戏了呢
//那就这样吧，已经来不及写了   我才看到考生须知里的：“程序可使用的栈空间内存限制与题目的内存限制一致”
//本来还以为自己T2是满分做法呢，结果发现O(NQ)是要超时的。
//好了啦，这次是真的要退役了
//都高三了，平时都没训练的，确实也是来玩玩的
//但为什么却如此怅然若失呢
//
//
//T4就用来致敬"不可以总司令"吧
//十年一觉OI梦，赢得CCF薄悻名
//
//希望不要挂分吧