#include<bits/stdc++.h>
using namespace std;
int c,t,f=0;
long long a,b,v=0;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{v=0;
		cin>>a>>b;
		if(a==b) {cout<<a<<endl;continue;}
	    while(f==0)
	    {v++;
	    	if(max(a+v,b+v)%min(a+v,b+v)==0) {a+=v;b+=v;break;}
	    	if(v>1000000000) break;
		}
		cout<<max(a,b)<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
