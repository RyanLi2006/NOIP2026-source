#include <bits/stdc++.h>
using namespace std;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//    cout << "1";
	int n,q,a,b,x,y,t;
	cin >> n >> q;
	cin >> a >> a >> a >> a >> a;
	cin >> x >> x >> x >> x >> x;
	cin >> y;
	for(int i = 1;i >= 1 && i <= n;i++)
	{
		for(int j = 1;i >= 1 && j <= q;j++)
		{
			if(b >= a)
			{
				q = q + a;
				n = n-1;
				x = x+1;
				b = q; 
				t = t-1;
			}
			if(b < a)
			{
				x = x-1;
				t = t-1;
			}
			if(t = 0)
			{
				break;
			}
		}
	}
	cout << q << " ";

	return 0;
} 
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2

