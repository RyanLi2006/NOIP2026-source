//SN-0056 吕家名 西安市含光中学 
#include<bits/stdc++.h>
using namespace std;
long long gcd(long long x,long long y)
{
	if(x<y)
		swap(x,y);
	while(y)
	{
		int tmp=y;
		y=x%y;
		x=tmp;
	}
	return x;
}
void solveold(long long x,long long y)
{
	long long ans=x*y/gcd(x,y);
	long long cnt=0;
	long long gc=gcd(x,y);
	for(long long i=0;i<=max(x,y);i++)
	{
		long long x1=x+i,y1=y+i;
		long long kr=x1*y1/gcd(x1,y1);
		if(kr<ans)
		{
			ans=kr;
			cnt=i;
			gc=gcd(x1,y1);
		}
	}
	cout<<ans<<"\n";
}
void solve(long long a,long long b)
{
	if(a<b)
		swap(a,b);
	long long gcdy=gcd(a,b);
	if(gcdy==a||gcdy==b||(a/gcdy)-(b/gcdy)==1)//这三种不用跳 大表万岁万岁万岁
	{
		cout<<a*b/gcdy<<"\n";
		return;
	} 
	long long cha=a-b;//guanjian
	//理想情况下是(a-b)y (a-b)(y+1) //不太对 x-y=1 不是最优解 为了这个平衡 不太行  枚举一个z作为理想的 x-y 
	//上下界 ：down a/(a-b)-z<=y<=b/cha
	long long y;
	if(b%cha==0)
	{
		y=b/cha;
	}
	else
	{
		y=b/cha+1;
	} 
	//验一下上界 下界养过了
	//好吧 哪里可能出了问题 毕竟我算出来的ans=一堆东西除以一个z-一个东西 所以应该没问题
	long long ans1=1LL*cha*y*(y+1);
	long long ans=ans1;
	for(long long z=1;z<=sqrt(cha);z++)
	{
		if(cha%z!=0)
			continue;
		if(z*b%cha==0)
		{
			y=(z*b/cha);
		}
		else
		{
			y=(z*b/cha)+1LL;
		}
		//cout<<z<<" "<<y<<" "<<1LL*(cha/z)*y*(y+z)<<",";
		//y=1;//我可能想错了很多 10:30终于搞定？ 
		if(y!=0)
			ans=min(ans,1LL*(cha/z)*y*(y+z));
	}
	cout<<ans<<"\n";
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	long long c,t;
	cin>>c>>t;
	while(t--)
	{
		long long a,b;
		cin>>a>>b;
		if(a<b)
			swap(a,b);//令a>b
		solve(a,b);
	}
	//cerr<<clock()<<endl;
	return 0; 
}
//这键盘和一位 我不喜欢这个布局 但是你说得对 后面忘了 
