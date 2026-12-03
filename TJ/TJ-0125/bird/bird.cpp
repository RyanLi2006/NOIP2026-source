#include <bits/stdc++.h>
using namespace std;
int c,t;
int n;
long long q;
int zh[10];
long long to,sr;

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	for (int qwer = 1;qwer <= t;qwer++)
	{
		cin >> n >> q;
		to = q*q*q*q + q*q*q + q*q;
		sr = q*q*q + q*q*q*q*2 + q*q*q*q*q*3 +q*q*q*q*q*q*2 + q*q*q*q*q*q*q*3 + q*q*q*q*q*q*q*q*2 + q*q*q*q*q*q*q*q*q* 
		for (int i = 1;i <= n;i++)
		{
			cin >>zh[i];
		}
		if (n == 1)
		{
			cout << q;
		}
		if (n == 2)
		{
			if (zh[1] == 1 &&zh[2] == 1)
			{
				cout << to << endl;
			}
			else if (zh[1] == 1 &&zh[2] == 2)
			{
				cout << to << endl;
			}
			else if (zh[1] == 2 &&zh[2] == 2)
			{
				cout << to << endl;
			}
			else if (zh[1] == 0 &&zh[2] == 2)
			{
				cout << to + q*q << endl;
			}
			else if (zh[1] == 1 &&zh[2] == 0)
			{
				cout << to + q << endl;
			}
			else if (zh[1] == 2 &&zh[2] == 1)
			{
				cout << to + q*q*q << endl;
			}
			else
			{
				cout << to + q*q + q << endl;
			}
		}
		if (n == 3)
		{
			if (zh[1] == 1 &&zh[2] == 0 &&zh[3] == 0)
			{
				cout << sr + q*q*q*q*2 + q*q*q + q*q + q << endl;
			}
			else if (zh[1] == 2 &&zh[2] == 0 &&zh[3] == 0)
			{
				cout << sr + q*q*q*q*q + q*q*q*q*2 + q*q*q + q*q*2 + q << endl;
			}
			else if (zh[1] == 3 &&zh[2] == 0 &&zh[3] == 0)
			{
				cout << sr + q*q*q*q*q*q + q*q*q*q*q + q*q*q*q*2 + q*q*q*2 + q*q + q << endl;
			}
			else if (zh[1] == 0 &&zh[2] == 1 &&zh[3] == 0)
			{
				cout << sr + q*q*q*q*q*q + q*q*q*q*q* + q*q*q*q*3 + q*q*q + q*q*2 + q<< endl;
			}
			else if (zh[1] == 0 &&zh[2] == 2 &&zh[3] == 0)
			{
				cout << sr + q*q*q*q*q*q + q*q*q*q*q* + q*q*q*q*2 + q*q*q + q*q*2 << endl;
			}
			else if (zh[1] == 0 &&zh[2] == 3 &&zh[3] == 0)
			{
				cout << sr + q*q*q*q*q*q + q*q*q*q*q* + q*q*q*q*3 + q*q*q*2 + q*q*2 << endl;
			}
			else if (zh[1] == 0 &&zh[2] == 0 &&zh[3] == 1)
			{
				cout << sr + q*q*q*q*q*q + q*q*q*q*q* + q*q*q*q*2 + q*q*q*2 + q*q* << endl;
			}
			else if (zh[1] == 0 &&zh[2] == 0 &&zh[3] == 2)
			{
				cout << sr + q*q*q*q*q*q + q*q*q*q*q* + q*q*q*q*2 + q*q*q*2 << endl;
			}
			else if (zh[1] == 0 &&zh[2] == 0 &&zh[3] == 3)
			{
				cout << sr + q*q*q*q*q*q + q*q*q*q*q* + q*q*q*q*2 + q*q*q << endl;
			}
			else
			{
				cout << sr + q*q*q*q*q*q + q*q*q*q*q* + q*q*q*q*3 + q*q*q*2 + q*q*2 + q << endl;
			}
		}
	}
	
	
	
	
	return 0;
}
