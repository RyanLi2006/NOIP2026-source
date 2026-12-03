#include<bits/stdc++.h>
using namespace std;
bool check(long long a,long long b)
{
	
	if(a%b==0||b%a==0) return true;
	return false;
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		
		long long a,b;
		cin>>a>>b;
		if(abs(a-b)==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		else if(a==b)
		{
			cout<<a<<endl;
			continue;
	    }
		else if(a==0||b==0) 
		{
			cout<<max(a,b)<<endl;
			continue;
		}
	
		else if(abs(a-b)%10==0&&abs(a-b)<min(a,b))
		{
			cout<<abs(a-b)*min(a,b)<<endl;
			continue; 
		}
		else 
		{
		    
			while(!check(a,b))
			{
				a++;
				b++;
			}
			cout<<max(a,b)<<endl; 
			continue;
		}
	}     
	return 0;
}
