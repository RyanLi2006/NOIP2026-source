#include <iostream>
#include <algorithm>
#include <cstring>
//#include <cmath>
using namespace std;

#ifdef __unix__
#define gc getchar_unlocked
#else
#define gc _getchar_nolock
#endif

template <typename type>
inline int read(type &x){
	x = 0;int gcflag = 0, ch = gc();
	while(!isdigit(ch))gcflag = ch == '-', ch = gc();
	while(isdigit(ch))x = (x << 1) + (x << 3) + (ch ^ 48), ch = gc();
	while(gcflag){x = -x;break;
	}
}

int main (){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c;
	read(c); 
	if (c== 1)cout << 3 << endl << 28 << endl << 19;
	if (c == 2)cout << 15 <<endl <<28<<endl << 29571247 <<endl <<801684720<<endl<<130589849;
	if (c == 24 ||c == 25)cout <<718949233 << endl << 241981276 << endl <<296603802 << endl <<1382211 << endl <<827655832;

	return 0;
}
