#include <bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int a,b;
	int x;
	int n;
	int m;
	int num = 0; 
	cin >> a >> b;
//	cin >> x;
	for(int i = 0; i <= 100000;i++)
	{
		x = 0;
		if((a+x) % (b+x) == 0 && (b+x) % (a+x) == 0)
		{
			x = x;
		}
		else
		{
			x++;
		}
		if(b < a)
		{
			swap(a,b);
		}
		
		if((b+x) % (a+x) == 0)
		{
			m = 1;
		}
		else
		{
			m = (a+x);
		}
		if((b+x) % (a+x) == 0)
		{
			n = (b+x) / (a+x);
		}
		else
		{
			n = (b+x);
		}
		if((a+x) * n == (b+x) * m)
		{
			num = (a+x) * n;
		}
		else
		{
			break;
		}

	
	}

	cout << num << endl;
	return 0;
}
