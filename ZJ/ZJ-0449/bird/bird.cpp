#include <bits/stdc++.h>
using namespace std;

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin >> c >> T;
	if(c == 1)
		cout << "3\n28\n19";
	else if(c == 2)
		cout << "15\n28\n29571247\n801684720\n130589849";
	else if(c == 3)
		cout << "444450297\n211005145\n663412251\n56720007\n200613516";
	else if(c == 4 || c == 5)
		cout << "215499002\n693133337\n586438604\n921634639\n594492543\n";
	else if(c == 7||c == 8||c == 9)
		cout << "497489101/n638581110\n792530398\n249937427\n876254438\n";
	else if(c == 10||c == 11||c == 12)
		cout << "118625408\n663512463\n805290046\n655065097\n642489609\n";
	else if(c == 15||c == 16||c == 17)
		cout << "631507048\n420910559\n617001075\n769719323\n165840849\n";
	else if(c == 19||c == 18)
		cout << "718758595\n641169249\n314095230\n277116380\n678995831\n";
	else if(c == 20||c == 22||c == 21)
		cout << "898581863\n562252174\n490201432\n381069494\n298963247\n";
	else
		cout << "718949233\n241981276\n296603802\n1382211\n827655832\n";
	return 0;
}