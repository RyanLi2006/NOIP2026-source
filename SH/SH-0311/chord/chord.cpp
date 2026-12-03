//9:05速过样例 这是本蒟蒻最快的一次（但是第五个跑的非常慢 不知道为什么）
//去优化 (观察到x为大质数时很慢 祭出雷霆优化） 



//12:43 我回来了，3.5h前的自己
//你心里正在想什么呢 
#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long x,long long y) {
	if(x<y) swap(x,y);
	if(x%y==0) return y;
	else return gcd(y,x-y);
}
long long lcm(long long x,long long y) {
	return x*y/gcd(x,y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	for(int i=1;i<=t;i++) {
		cin>>a>>b;
		if(a<b) swap(a,b);
		int x=abs(a-b);
		if(x==0) cout<<a<<endl;
		else if(a%b==0) cout<<a<<endl;
		else if(a%x==0) cout<<lcm(a,b)<<endl;
		else if(x>b) {
			long long temp_3=b;
			while(x%temp_3!=0&&temp_3<=sqrt(x)+1) temp_3++;
			if(x%temp_3==0) cout<<a+temp_3-b<<endl;
			else cout<<2*x<<endl;
		}
		else
		{
			long long temp_1=(b/x+1)*x;
			long long temp_2=a+temp_1-b;
			cout<<lcm(temp_1,temp_2)<<endl;
		}
	}
	return 0;
} 
