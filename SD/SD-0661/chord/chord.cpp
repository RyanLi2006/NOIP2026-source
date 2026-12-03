#include<bits/stdc++.h>//big#Surprise@26 1 2 3 4  //5£¬6¸÷Ò» 
using namespace std;
#define ll unsigned long long
ll c,t, a,b;
ll m1,m2,q1,q2[100];
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	/*cin>>a>>b;
	ans=(__gcd(a,b));
	cout<<ans;*/
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		ll c=a,d=b;
		a=min(a,b);
		b=max(c,d);
		for(int x=0;x<=1005;x++)
		{
			 m1=(__gcd(a,b));
			 m2=(__gcd(a+x,b+x));
		     q1=(a*b)/m1;
		     q2[x]=((a+x)*(b+x))/m2;
		    //cout<<q1<<" "<<q2[x]<<endl;
		}
		for(ll x=0;x<=1005;x++)
		{
			sort(q2+1,q2+x+1);
		}
		if(q1<q2[1]) 
		  cout<<q1<<endl;
		else
		{
			if(a!=b)
		    {
			  cout<<q2[1]<<endl;
		    }
	        else
	          cout<<a<<endl;
		}
		
		//cout<<an1<<endl;
	}
	return 0;
}

