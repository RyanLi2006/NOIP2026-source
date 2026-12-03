#include<bits/stdc++.h>
#include<cstdio>
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);	
	freopen("chord.in","r",stdin);
	freopen("chordd.out","w",stdout);
	long long c,t,a,b,s=0;
	cin>>c>>t;
	for(int i=0;i<t;i++)
	{
		cin>>a>>b;
		long long x=0,z=0;
		int n=1;
		if(a>b && a-b==1){
			cout<<a*b<<endl;
			continue;
		}
		if(b<a && b-a==1){
			cout<<a*b<<endl;
			continue;
		}
		if(a%b==0 || b%a==0){
			s=max(a,b);
			cout<<s<<endl;
			continue;
		}
		else{
			if(a>b && a%(a-b)==0) s=a/(a-b)*b;
			else if(a<b && a%(b-a)==0) s=a/(b-a)*b;
			else s=a*b;
			while(x<200000000)
			{
				a++;
				b++;
				if(a%b==0 || b%a==0) z=max(a,b);
				else if(a>b && a%(a-b)==0) z=a/(a-b)*b;
			    else if(a<b && a%(b-a)==0) z=a/(b-a)*b;
			    else z=a*b;
			    if(z<s){
			    	cout<<z<<endl;
			    	n=0;
			    	break;
				}
				else x++;
			}
			if(n==1)cout<<s<<endl;
		}
	}
	return 0;
}
