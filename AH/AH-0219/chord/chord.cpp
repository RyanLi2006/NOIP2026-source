#include<bits/stdc++.h>
using namespace std;
long long sum,a,b,c,q,now,re,re2,h,tr,tr2;
bool flag;
long long ou(long long t1,long long t2)
{
	if(t2==0)return t1;
	else return ou(t2,t1%t2);
}
/*bool wor(int s1,int s2)
{
	if((s1-s2)==1)return s1*s2;
	else if((s1%s2)==0)return s1;
	
}*/
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>q;
	while(q--)
	{
		cin>>a>>b;
		sum=1;
		if(a<b)swap(a,b);
		while(1)
		{
			re2=ou(a,b);
			sum*=re2;
			a/=re2;
			b/=re2;
			if(b==1)
			{
				sum*=a;
				break;
			}
			if((a-b)==1)
			{
				sum*=a;
				sum*=b;
				break;
			}
			now=a*b;
			/*tr=a-b;
			for(int i=2;i<=tr;i++)
			{
				if(tr%i==0)
				{
					tr2=i-(b%i);
					a+=tr2;
					b+=tr2;
					if(a*b/i<now)
					{
						sum*=i;
					}
					break;
				}
			}*/
			h=1;
			while(h==1)
			{
				a++;
				b++;
				h=ou(a,b);
			}
			re2=a*b/h;
			if(now<re2)
			{
				sum*=now;
				break;
			}
		}
		cout<<sum<<'\n';
	}
	return 0;
}
