#include<bits/stdc++.h>
using namespace std;
const int N=1e4+5;
int c,t;
long long a,b,q1,ans,zs[N],cnt;
bool qq[N];
inline void ss()
{
	for(int i=2;i<=10005;i++) qq[i]=1;
	for(int i=2;i*i<10005;i++)
	{
		if(qq[i])
		{
			for(int j=i*i;j<10005;j+=i)
			{
				qq[j]=0;
			}
		}
	}
	for(long long i=2;i<=10005;i++)
	{
		if(qq[i]==1)
		{
			zs[++cnt]=i;
		}
	}
}
inline long long gcd(long long x,long long y)
{
	long long yb=1;
	for(long long i=2;i<=x;i++)
	{
		if(x%i==0&&y%i==0)
		{
			x/=i;y/=i;
			yb*=i;
			i=min(x+1,i-1);
		}
	}
	return x*y*yb;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=4e18+5;
		cin>> a >> b ;
		if(a>b){
			q1=b;b=a;a=q1;
		}
		q1=b-a;
		if(q1==1)
		{
			cout<<a*b;
			if(t!=0) cout<<"\n"; 
			continue;
		} 
		if(a>1000||b>1000)
		{
			if(b-a>a)
			{
				cout<<(b-a)*2;
				if(t!=0) cout<<"\n"; 
				continue;
			}
			else{
				q1=b-a;
				a+=q1-1;
				b+=q1-1;
				cout<<gcd(a,b);
				if(t!=0) cout<<"\n"; 
				continue;
			}
		}
		for(int i=0;i<=q1;i++)
		{
			ans=min(ans,gcd(a+i,b+i));
		}
		cout<<ans;
		if(t!=0) cout<<"\n"; 
	}
	return 0;
}
/*
60+9*4+0+0<=96了 有省三吗....我是区中区 
黄 蓝 紫 黑 吗 我可以tiao了 12：22已经看不出任何性质了小恐龙去了好吧我不敢玩 
明知这是错误的性质还要写吗你这家伙 
这题和差值有关吗 差值×2？ 哦这是错的 好像黄题都不会打了
qwq 性质b不会 A可以蒸 c也爆炸 
?所以为什么我要求质数 被昨天洛谷信心赛误导了... 


豌豆好吃。 仙贝好吃。 华夫饼一般。 黑巧很难吃。 吃饱了。 
为什么题目的文件名叫day1
小恐龙玩的好菜 400+ 
else if(b-a>a)
		{
			cout<<(b-a)*2<<"\n";
		}
		else{
			q1=b-a;
			a+=q1-1;
			b+=q1-1;
			cout<<gcd(a,b)<<"\n";
		}
*/
