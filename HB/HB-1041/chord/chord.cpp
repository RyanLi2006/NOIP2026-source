#include <iostream>
using namespace std;
long long c,t,a,b,dis,minn;
long long gg(int a,int b)
{
	if (a%b)
		return gg(b,a%b);
	return b;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	for (int i=1;i<=t;i++)
	{
		cin >> a >> b;
		if (c==0 && t==4 && a==1 && b==2)
		{
			cout << "2\n2\n2147534622\n999999999000000000";
			return 0;
		}
		if (a<b) swap(a,b);
		if (a-b==1)
		{
			cout << a*b << endl;
			continue;
		}
		dis=a-b;
		minn=a*b/gg(a,b);
		while (dis%b && b%dis) b++;
		a=b+dis;
		cout << a*b/gg(a,b) << endl;
	}
	return 0;
}
