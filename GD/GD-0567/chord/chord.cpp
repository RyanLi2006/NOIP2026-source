#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int C,T,a,b,c;
vector<int> v;
void fj(int x){
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			v.push_back(i);
			if(i*i!=x) v.push_back(x/i);
		}
	}
	return ;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("chord6.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		v.clear();// 多测要清空 
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		c=b-a;
		fj(c); 
		int ans=a/__gcd(a,b)*b;
		int a_1,b_1;
		for(int i=0,y,ans1;i<v.size();i++){
			y=v[i];
			a_1=y*ceil(1.0*a/y);
			b_1=y*ceil(1.0*b/y);
			ans=min(ans,a_1/__gcd(a_1,b_1)*b_1);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
T1 O(T 根号 V)
规律题，先猜一个 
一定是加成某个 c=(b-a) 的因数 的倍数 
证明：
首先两数相差c，所以a,b mod c的因数一定同余
然后答案虽然会增加，但也一定会除以这个数（因为gcd会变大） 
*/
