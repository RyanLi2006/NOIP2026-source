#include<bits/stdc++.h>
using namespace std;
//string gjdx(string x,string y)
//{
//	int len1=x.size()-1;
//	int len2=y.size()-1;
//	string ans;
//	int k=0;
//	for(int i=len1;i>=0;i--)
//	{
//		for(int j=len2;j>=0;j--)
//		{
//			int fjw=(x[i]*y[j])%10;//非进位
//			int jw=(x[i]*y[j])/10;//进位
//			ans[k]+=fjw;
//			ans[k+1]+=jw; 
//			k++;	
//		}
//	}
//	//cout<<ans<<endl;
//	return ans;
//}

int c,t;
long long a,b,ans;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>a>>b;
		int bigger=max(a,b);
		int smaller=min(a,b);
		if(a==b)
		{
			cout<<a<<endl;
		}
		else if(abs(a-b)==1)
		{
			cout<<a*b<<endl;
		}
		else if(a==1 || b==1)
		{
			cout<<bigger<<endl;
		}
		else
		{
			for(int i=0;i<=a*b;i++)
			{	
				long long bma=bigger+i;
				long long sma=smaller+i;
				if((bma%sma)==0)
				{
					ans==bma+i;
					ans=bma;
					break;
				}
			}
			cout<<ans<<endl;	
		}
	} 
	return 0;
} 

