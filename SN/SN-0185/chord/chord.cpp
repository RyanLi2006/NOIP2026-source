#include<bits/stdc++.h>//SN-0185 闫可心 陕西省西安中学 
using namespace std;
bool o=false;
bool isprime(long long x)
{
	if(x<=1) return false;
	if(x==2) return true;
	else
	{
		for(int i=2;i*i<x;i++)
		{
			if(x%i==0) return false;
		}
		return true;
	}
}
long long toll(string s)
{
	long long ans=0;
	long long l=s.length()-1;
	for(long long i=0;i<=l;i++)
	{
		long long k=1;
		long long c=s[i]-'0';
		for(int j=0;j<l-i;j++) k*=10;
		ans+=c*k;
	}
	return ans;
}
long long g(long long mn,long long mx)
{
	long long ch=mn*mx,ans=mn;
	for(long long i=1;i<=mx;i++)
	{
		ans+=mn;
		if(ans%mx==0 && ans<ch) return ans;
		if(ans>=ch) return ch;
	}
}
long long similar(string a,string b)
{
	long long ans=0;
	string c=a;
	string d=b;
	long long lc=c.length();
	long long ld=d.length();
	long long i=lc-1,j=ld-1;
	while(i>=0 && j>=0)
	{
		if(c[i]==d[j]) ans++;
		else if(c[i]!=d[j]) break;
		i--;
		j--;
	}
	return ans;
}
long long getnum(string a,long long l)
{
	string str;
	for(long long i=0;i<l;i++) str+=a[i];
	return toll(str);
}
long long u(long long numa,long long numb)
{
	long long x=abs(numa-numb);
	if(!isprime(x))
	{
		for(long long i=1;i<x;i++)
		{
			long long na=numa+i,nb=numb+i;
			long long mx=max(na,nb),mn=max(na,nb);
			if(mx%mn==0) return i;
		}
	}
	return x;
}
long long f(long long na,long long nb)
{
	long long mn=min(na,nb),mx=max(na,nb);
	if(mx%mn==0) return mx;
	long long x=u(mx,mn);
	if(x>mn) return mx+x-mn;
	else 
	{
		mn+=x;
		mx+=x;
		return g(mn,mx);
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	long long C,T;
	cin>>C>>T;
	while(T--)
	{
		long long numa,numb;
		string ans;
		cin>>numa>>numb;
		if(numa==numb)
		{
			cout<<numa<<'\n';
			continue;
		}
		else if(abs(numa-numb)==1)
		{
			cout<<numa*numb<<'\n';
			continue;
		}
		else
		{
			
			string a=to_string(numa);
			string b=to_string(numb);
			long long la=a.length();
			long long lb=b.length();
			long long s=similar(a,b);
			if(la>s && lb>s)
			{
				la-=s;
				lb-=s;
				long long na=getnum(a,la);
				long long nb=getnum(b,lb);
				ans=to_string(f(na,nb));
				for(long long i=0;i<s;i++) ans+='0';
				cout<<ans<<'\n';
				continue;
			}
			else if(la==s)
			{
				lb-=s;
				long long nb=getnum(b,lb);
				ans=to_string(f(1,nb)+1);
				for(long long i=0;i<s;i++) ans+='0';
				cout<<ans<<'\n';
			}
			else if(lb==s)
			{
				la-=s;
				long long na=getnum(a,la);
				ans=to_string(f(na,1)+1);
				for(long long i=0;i<s;i++) ans+='0';
				cout<<ans<<'\n';
			}
		}
	}
}
