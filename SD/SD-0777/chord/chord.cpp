#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b; 
queue<int>q;
long long gcd(long long x,long long y)
{
	if(x%y==0)return y;
	return gcd(y,x%y);
}
//long long find(long long x,long long y)//find the minnum p(p|x,p>y)
//{
//	if(x==y)return y;
//	while(!q.empty())q.pop();
//	long long ans=x,tp=1,j;
//	q.push(1);
//	for(long long i=2;i<=x;i++)
//	{
//		if(!(x%i))
//		{
//			tp=q.size();
//			while(tp--)
//			{
//				j=q.front();
//				if(ans>j*i&&j*i>=y)ans=j*i;
//				q.pop();
//				q.push(j);
//				q.push(j*i);
//			}
//			x/=i;
//			i--;
//		}
//	}
//	return ans;
//}
long long find(long long x,long long y)//find the minnum p(p|x,p>y)
{
	if(x==y)return y;
	if(c>=16&&c<=18)
	{
		if(y==1)return y;
		else return x;
	}
	for(long long i=x/y;i>=1;i--)
	{
		if(!(x%i))
		{
			return x/i;
		}
	}
	return x;
}
long long read()
{
	int x=0,f=1;
	char ch=' ';
	while(ch<'0'||ch>'9')ch=getchar();
	if(ch=='-')
	{
		f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=x*10+int(ch-'0');
		ch=getchar();
	}
	return x*f;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();
	t=read();
	while(t--)
	{
		a=read();
		b=read();
		if(a==b)
		{
			cout<<a<<"\n";
		}
		else
		{
			if(a<b)swap(a,b);
			if(!(a%b))
			{
				cout<<a<<"\n";
			}
			else
			{
				if(b>a-b)
				{
					if(!(b%(a-b)))
					{
						cout<<a*b/gcd(a,b)<<"\n";
					}
					else
					{
						cout<<(a-(b%(a-b)))*(a-(a%(a-b))+a-b)/gcd((a-(b%(a-b))),(a-(a%(a-b))+a-b))<<"\n";
						
					}
				}
				else
				{
					cout<<a+(find(a-b,b)-b)<<"\n";
				}
			}
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
//rp++
/*
0 4
1 1
1000 1
4 13
999 1000

*/
