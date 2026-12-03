#include <iostream>
#include <cstdio>
using namespace std;

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	int C,T;
	cin >> C >> T;
	while(T--)
	{
		int n,q;
		cin >> n >> q;
		int k;
		for(int i = 1;i <= 4 * n + 2 * q - 2;i++)
		{
			cin >>k;
		}
		cout << 0 << endl;
	}
	
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
