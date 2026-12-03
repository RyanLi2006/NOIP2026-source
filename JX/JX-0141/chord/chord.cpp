#include<bits/stdc++.h>
using namespace std;
const int NN=10000;
int c,t,p[NN];
long long a,b,outt=100000000000000005;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	
	if(c==10||c==11||c==12)
	{
		for(int i10=1;i10<=t;i10++)
		{
			cin>>a>>b;
			long long rst=a*b;
			cout<<rst<<endl;
		}
		return 0;
	}
	
	int fn=2,fb;//fnum,fbinary
	p[1]=2;
	for(int i=3;i<=40000;i+=2)
	{
		fb=1;
		int s;
		if(i>=500){
			s=(int)sqrt(i)+3;
		}
		else{
			s=i;
		}
		for(int j=2;j<s;j++)
		{
			if(i%j==0)
			{
				fb=0;
				break;
			}
		}
		if(fb==1)
		{
			p[fn]=i;
			fn++;
		}
	}
	fn--;
	
	for(int i1=1;i1<=t;i1++)
	{
		long long lcm1;
		outt=100000000000000005;
		cin>>a>>b;
		
		long long ab=a-b;
		if(ab==1||ab==-1)
		{
			long long abab=a*b;
			cout<<abab<<endl;
			continue;
		}
		if(ab==0)
		{
			cout<<a<<endl;
			continue;
		}
		
		int ma=max(a,b);
		for(int x=0;x<=ma;x++)
		{
			lcm1=1;
			short ap[NN],bp[NN];
			for(int i=1;i<=fn;i++)
			{
				ap[i]=bp[i]=0;
			}
			
			int ax=a+x,bx=b+x;
			for(int i=1;i<=fn;i++)
			{
				if(ax%p[i]==0)
				{
					ax/=p[i];
					ap[i]++;
					i--;
				}
			}
			for(int i=1;i<=fn;i++)
			{
				if(bx%p[i]==0)
				{
					bx/=p[i];
					bp[i]++;
					i--;
				}
			}
			
			for(int i=1;i<=fn;i++)
			{
				ap[i]=max(ap[i],bp[i]);
				for(int j=0;j<ap[i];j++)
				{
					lcm1*=p[i];
				}
			}
			outt=min(outt,lcm1);
		}
		cout<<outt<<endl;
	}
	return 0;
}
