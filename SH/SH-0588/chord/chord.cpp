#include <bits/stdc++.h>
using namespace std;

int c,t; 

long long a,b;

long long f(int x,int y)
{
	if(x<y)swap(x,y);
	if(x%y==0)return y;
	return f(y,x%y);
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0); 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
//		cout << f(a,b)<<endl;
		if(a<b)swap(a,b);
		long long cha=a-b;
		if(cha==1)
		{
			cout << a*b<<endl;
			continue;
		}
		if(a%b==0)
		{
			cout << a<<endl;
			continue;
		}
		long long n=f(a,b);
		long long c=a/n-b/n;
		long long a1 = ((a+c-1)/c)*c,b1=((b+c-1)/c)*c;
		long long a2 = ((a+(c/2)-1)/(c/2))*(c/2),b2=((b+(c/2)-1)/(c/2))*(c/2);
		if(c%2==0)
		{
			cout << min(a1/f(a1,b1)*b1,a2/f(a2,b2)*b2)<<"\n";
		}
		else
			cout <<a1/f(a1,b1)*b1<<"\n";
	}
    return 0;
}

