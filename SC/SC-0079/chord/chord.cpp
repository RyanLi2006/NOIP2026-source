#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int _,t;cin>>_>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		int ans=a*b/__gcd(a,b),c=b-a;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				int na=(a+i-1)/i*i;
				int nb=(b+i-1)/i*i;
				ans=min(ans,na*nb/__gcd(na,nb));
				int j=c/i;
				na=(a+j-1)/j*j;
				nb=(b+j-1)/j*j;
				ans=min(ans,na*nb/__gcd(na,nb));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
怎么还有数学题？
求任意选择非负整数 x，lcm(a+x,b+x) 的最小值。
考虑什么情况下加上一个数 lcm 会变小，
把 lcm(a+x,b+x) 看作 (a+x)(b+x)/gcd(a+x,b+x)， 
观察样例，好像把这两个数变成倍数关系是最优的。
什么情况下能变成倍数关系？
即 k(a+x)=b+x，ka+kx=b+x
k(x-1)=b-ka
即 (b-ka)%k=0 时的 k
好像伪了，观察特殊性质，明显与 |a-b| 有关。
可以发现同时增加 x 差是不变的始终没 |a-b|，
也就是我们要求差为 |a-b| 的两个数的 LCM 的最小值。
结合上面的结论，答案应该为 |a-b| 的倍数。 
或者我盲猜是 |a-b| 的因数的倍数。
对了！ 时间复杂度 O(t\sqrt(abs(a-b))) 1e6 左右随便过。
写了 50 min 浪费的时间有点多。 
*/