#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("chord.in","w",stdout);
	mt19937 rd(chrono::steady_clock::now().time_since_epoch().count());
	int c = 100,n = 1e9,t=100;
	cout<<c<<' '<<3 * t<<'\n';
	while(t --)
	{
		cout<<rd() % c + 1<<' '<<rd() % c + 1<<'\n';
		cout<<rd() % n + 1<<' '<<rd() % c + 1<<'\n';
		cout<<rd() % n + 1<<' '<<rd() % n + 1<<'\n';
	}
	return 0;
}

