//SN-0159 宋嘉祥 西安市高新第二高级中学 
#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,sum,d,e,f;
//bool w(int a,int b)
//{
	//int o;
	//if(a>=b)
	//{
		//o=a-b;
		
	//}
	//else
	//{
		//o=b-a;
	//}
	//for(int j=2;j*j<=o;j++)
	//{
		//if(o%j==0)
		//{
			//return false;
		//}
	//}
	//return true;
//}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>a>>b;
		if((a>b && a-b==1)||(a<b && b-a==1))
		{
			sum=a*b;
		}
		else //if((a<=10 && b<=10)||(w(a,b)))
		{
			if(a>=b && a%b==0)
			{
				sum=a;
			}
			else if(a<b && b%a==0)
			{
				sum=b;
			}
			else
			{
				if(a>=b)
		        {
			        d=a-b;
			        e=a%d;
			        f=d-e;
			        a+=f;
			        b+=f;
			        sum=a/d*b/d*d;
		        }
		        else if(a==b)
		        {
			        d=0;
			        sum=a;
		        }
		        else
		        {
		        	d=b-a;
			        e=b%d;
			        f=d-e;
			        a+=f;
			        b+=f;
			        sum=a/d*b/d*d;
			        
		        }
			}
		}
		//else
		//{
			//if(a==b)
			//{
				//sum=a;
			//}
			//else if(a>b)
		//{
				//d=a-b;
			//}
			//else
			//{
				//d=b-a;
			//}
			//while(d>1)
			//{
				//if()
			//}
		//}
		cout<<sum<<endl;
	}
}
