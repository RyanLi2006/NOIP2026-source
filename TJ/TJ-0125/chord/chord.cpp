#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b,huan;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	for (int qwer = 1;qwer <= t;qwer++)
	{
		cin >> a >> b;
		if (a > b)
		{
			huan = a;
			a = b;
			b = huan;
		}
		if (b == a)
		{
			cout << b << endl;
		}
		else if ((b / 2) < a)
		{
			cout << a * b << endl;
		}
		else
		{
			while(1)
			{
				if (b % a == 0)
				{
					cout << b << endl;
					break;
				}
				a++;
				b++;
			}
		}
	}
	
	return 0;
}
