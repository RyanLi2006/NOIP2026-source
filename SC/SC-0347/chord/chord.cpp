#include<bits/stdc++.h>//chord
using namespace std;
int a[30],b[30],c[60];
int sum(int x,int y)
{
	if(x%y==0) return y;
	return sum(y,x%y);
}
string ch(string x,string y)
{
	memset(a,0,sizeof(a));
	memset(b,0,sizeof(b));
	memset(c,0,sizeof(c));
	int al=x.size(),bl=y.size(),cl=al+bl;
	for(int i=0;i<al;i++) a[i+1]=x[al-i-1]-'0';
	for(int i=0;i<bl;i++) b[i+1]=y[bl-i-1]-'0';
	for(int i=1;i<=al;i++)
	{
		for(int j=1;j<=bl;j++)
		{
			c[i+j-1]+=a[i]*b[j];
			c[i+j]+=c[i+j-1]/10;
			c[i+j-1]%=10;
		}
	}
	while(c[cl]==0&&cl>1) cl--;
	string s;
	for(int i=cl;i>=1;i--) s+=c[i]+'0';
	return s;
}
string cu(string x,int y)
{
	memset(a,0,sizeof(a));
	string s;
	int yu=0,al=x.size();
	for(int i=0;i<al;i++) a[i+1]=x[i]-'0';
	bool b=0;
	for(int i=1;i<=al;i++)
	{
		yu=yu*10+a[i];
		if(yu/y!=0) b=1;
		if(b==1) s+=yu/y+'0';
		yu%=y;
	}
	return s;
}
string zhuan(int x)
{
	string s;
	while(x>0)
	{
		s+='0'+x%10;
		x/=10;
	}
	string s2;
	for(int i=s.size()-1;i>=0;i--)
	{
		s2+=s[i];
	} 
	return s2;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c>=10&&c<=12)//****
	{
		for(int i=1;i<=t;i++)
		{
			string a,b;
			cin>>a>>b;
			cout<<ch(a,b)<<endl;
		}
	}
	else if(c>=16&&c<=18)//zhishu
	{
		for(int zu=1;zu<=t;zu++)
		{
			int a,b,cha;
			cin>>a>>b;
			if(a>b) swap(a,b);
			cha=b-a;
			if(b%a==0)
			{
				cout<<b<<endl;
				continue;
			}
			if(cha>a)
			{
				cout<<cha*2<<endl;
			}
			else
			{
				int d=a/cha;
				int c1=cha*(d+1),c2=cha*(d+2);
				string s1=zhuan(c1),s2=zhuan(c2),s3=ch(s1,s2);
				int you=sum(c1,c2);
				cout<<cu(s3,you)<<endl;
				
			}
		}
	}
	else if(c>=13&&c<=15)
	{
		for(int zu=1;zu<=t;zu++)
		{
			int a,b;
			cin>>a>>b;
			if(a>b) swap(a,b);
			int cha=b-a;
			if(b%a==0)
			{
				cout<<b<<endl;
				continue;
			}
			if(b-a==1)
			{
				string s1=zhuan(a),s2=zhuan(b);
				cout<<ch(s1,s2)<<endl;
				continue;
			}
			if(cha>a)
			{
				while(cha%a!=0) a++;
				string s1=zhuan(a),s2=zhuan(a+cha);
				cout<<cu(ch(s1,s2),sum(a,a+cha))<<endl;
			}
			else
			{
				while(a%cha!=0) a++;
				string s1=zhuan(a),s2=zhuan(a+cha);
				cout<<cu(ch(s1,s2),sum(a,a+cha))<<endl;
			}
		}
	}
	else
	{
		cout<<666;
		for(int zu=1;zu<=t;zu++)
		{
			int a,b;
			cin>>a>>b;
			if(a>b) swap(a,b);
			int cha=b-a;
			if(b%a==0)
			{
				cout<<b<<endl;
				continue;
			}
			if(b-a==1)
			{
				cout<<a*b<<endl;
				continue;
			}
			
			
			if(cha>a)
			{
				while(cha%a!=0) a++;
				cout<<a*(a+cha)/sum(a,a+cha)<<endl;
			}
			else
			{
				while(a%cha!=0) a++;
				cout<<a*(a+cha)/sum(a,a+cha)<<endl;
			}
		}
	}
	return 0;
}
