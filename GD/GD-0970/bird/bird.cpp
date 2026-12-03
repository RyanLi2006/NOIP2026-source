#include<iostream>
#include<string>
#include<cmath>
#include<vector>
using namespace std;

int n,p;


int main()
{
	n = 3;
	vector<int> a(n+2,0);
	for(int k = 1;k <= n;++k)
	{
		vector<int> temp = a;
		for(int i = 1;i <= n;++i)
		{
			for(int l = i;l >= 0;--l)
			{
				a[l] = i;
				for(int r = i;r <= n;++r)
				{
					a[r] = i;
					for(int j = 1;j <= n;++j)
						cout<<a[j]<<' ';
					cout<<endl;
				}
			}
		}
		a = temp;
	}
}

/**
1户唱不限次情况下
sum = 2

2户唱不限次情况下
sum = 6

3户唱不限次情况下
sum = 25

**/
