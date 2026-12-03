#include<bits/stdc++.h>
using namespace std;
const long long N=1e4+1;
long long  gcd(long long  a,long long  b)
{
//	long long g;
	long long ch=1;
	bool ch1[N]={0};
	long long  i=2;
	long long  mx=max(a,b),mn=min(a,b);
	if(a%b==0||b%a==0)
		return mn;
	while(i*i<mx)
	{
		if(a%i==0&&b%i==0&&!ch1[i])
		{
//			cout<<"check1 "<<i<<endl;
			long long  b=i;
//			cout<<"check3 "<<i*i<<mx<<endl;
			for(long long  j=i;j*j<mx;j+=b)
			{
//				cout<<"check2 "<<j<<endl;
				ch1[j]=1;
			}
			ch*=i;
		} 
		i++;
	}
	return ch;
}
long long gcd1(long long  a,long long  b)
{
	long long  g=gcd(a,b);
//	cout<<"check v2 "<<g<<endl;
	if(g==1)
	{
		return a*b;
	}
	long long re=g*(a/g)*(b/g);
//	cout<<"check v "<<re<<endl;
	return re; 
}
int  main()
{
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0); 
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long  c,t;
	cin>>c>>t;
//	cout<<gcd1(c,t);
	
	for(long long  K=1;K<=t;K++)
	{
		long long a,b;
		cin>>a>>b;
//		cout<<a*b;
		int key=abs(a-b);
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		else if(a==1||b==1)
		{
			cout<<max(a,b)<<endl;
			continue;
		}
		else if(abs(a-b)==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		else if(c>=1&&c<=9)
		{
			long long i=1;
			long long ans=gcd1(a,b);
			while(1)
			{
				if(i!=1&&i>=ans)
				{
//					cout<<"check1 ";
					ans=min(ans,gcd1(a+i,b+i));
					break;
				}
				else
				{
//					cout<<"check5 "<<(a+1)*(b+1)<<' '<<gcd1(a+i,b+i)<<endl;
					ans=min(ans,gcd1(a+i,b+i));
				}
				i++;
			}
			cout<<ans<<endl;
		}
		else if(c>=16&&c<=18)
		{
			cout<<max((a/key+1)*key,(b/key+1)*key)<<endl;
		}
		else
		{
//			cout<<"check 2 ";
			long long i=1;
			bool flag=1;
			long long c=max(a,b),d=min(a,b);
			while(i<=key)
			{
				if((c+i)%(d+i)==0)
				{
					cout<<max((c+i),(d+i))<<endl;
					flag=0;
					break;
				}
				i++;	
			}
			if(flag==1)
			{
				long long ans=a*b;
				long long i=2;
				while(1)
				{
//					cout<<"check3 "<<endl;
					while(a%i==0&&b%i==0)
					{
						a/=i;
						b/=i;
						ans/=i;
					}
					if(i*i>c)
					{
						break;
					}
					i++;
				}
				cout<<ans<<endl;
			}
		}
		//¶à²âÇå¿Õ£¡£¡£¡ 
		 
	 } 
	return 0;
	
 } 
 /*
 
 fc /n /w chord.out chord3.ans
 
 
 1 4 
 1 1 
 1000 1
 4 13
999 10000

 
 */
