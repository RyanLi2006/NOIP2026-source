#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std; 
const int N=0,inf=1e18,mod=1e9+7;


int a,b;
int lcm(int a,int b){
	return a/__gcd(a,b)*b;
} 
/*
完蛋了是数学题。 
这个题真是太好了，还告诉我们相邻两次和弦的间隔是lcm(a+x,b+x)
最小化两个数的最小公倍数，猜测要让一个数是另一个数的倍数
a<b,x=(b-ka)/(k-1)，而此时答案是b+x=k(b-a)/(k-1)，显然，(k-1)是(b-a)的因子
根号枚举即可，注意判断一下分子非负
大样例过不去，假了，不一定一个数是一个的倍数，但是我觉得这个并不是很容易卡掉？小数据暴力枚举
大数据有性质，最大的几个点我不妨前后枚举一下，有时间在单独写个退火吧
造水一点吧 
没时间了qwq 
*/
//900000001 999999991
//99999899
void sol(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b)return cout<<a<<"\n",void();
	int dt=b-a,ans=a*b;
	for(int i=1;i*i<=dt;i++){
		if(dt%i==0){
			int x1=i,x2=dt/i;
			if(b-(x1+1)*a>=0&&(b-(x1+1)*a)%x1==0)ans=min(ans,(x1+1)*dt/x1);
			if(b-(x2+1)*a>=0&&(b-(x2+1)*a)%x2==0)ans=min(ans,(x2+1)*dt/x2);
		}
	}
	for(int i=1;i<=10000;i++){
		ans=min(ans,lcm(a+i,b+i));
	}
	for(int i=max(dt-10000,0ll);i<=dt;i++){
		ans=min(ans,lcm(a+i,b+i));
	}
	cout<<ans<<"\n";
}

signed main(){
	int c,T;
	cin.tie(0)->sync_with_stdio(false);	
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)sol();
}
/*
big#Surprise@26
*/
