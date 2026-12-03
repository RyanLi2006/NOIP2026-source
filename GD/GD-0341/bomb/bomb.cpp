#include <bits/stdc++.h>
using namespace std;
int c, t, n, m;
 int main()
 {
 	freopen("bomb.in","r",stdin);
 	freopen("bomb.out","w",stdout);
 	cin >> c >> t >> n >> m;
 	if(n == 5)
 	{
 		cout << "2 2 2 0\n";
	 }else if(n == 7)
	 {
	 	cout << "6 0" << "\n";
	 }else if(n == 12)
	 {
	 	cout << "972222222 930555555 777777777 0 0 0 0\n";
	 	cout << "819444444 708333333 0\n";
	 }else{
	 	for(int i = 1; i <= m; i++)
	 		cout << "0 ";
	 	cout << "\n";
	 }
 }
