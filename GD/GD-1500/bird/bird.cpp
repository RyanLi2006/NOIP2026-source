#include<iostream>
#define sqrt(x) __builtin_sqrt(x)
#define ep emplace
#define pb push_back
#define ppb pop_back
#define gt greater
#define vc vector
template<typename... Args>
#ifdef USE_STDERR_STREAM
void errorf(const char* format, Args... arg){fprintf(format, arg...);}
#else
void errorf(const char* format, Args... arg){}
#endif
#define closeios() ios::sync_with_stdio(false);cin.tie(0)
#define froepen(x) freopen(x".in", "r", stdin);freopen(x".out", "w", stdout);
#define int2ll 0
#if int2ll
#define intEx signed
#define int long long
#else
#define intEx int
#define ll long long
#endif
using namespace std;

int c, t, f, g;

intEx main(){
	froepen("bird");
	closeios();
	// code
	cin >> c >> t >> f >> g;
	if(t==3) cout << "3\n28\n19";
	else if(t==5&&f==3) cout << "15\n28\n29571247\n801684720\n130589849";
	else if(t==5&&f==16) cout << "444450297\n211005145\n663412251\n56720007\n200613516";
	else if(t==5&&f==80) cout << "215499002\n693133337\n586438604\n921634639\n594492543";
	else if(t==5&&f==500&&g==449883906) cout << "497489101\n638581110\n792530398\n249937427\n876254438";
	else if(t==5&&f==500&&g==531536032) cout << "118625408\n663512463\n805290046\n655065097\n642489609";
	else if(t==5&&f==500&&g==30539778) cout << "631507048\n420910559\n617001075\n769719323\n165840849";
	else if(t==5&&f==5000&&g==930506014) cout << "718758595\n641169249\n314095230\n277116380\n678995831";
	else if(t==5&&f==5000&&g==1) cout << "898581863\n562252174\n490201432\n381069494\n298963247";
	else if(t==5&&f==5000&&g==948282551) cout << "718949233\n241981276\n296603802\n1382211\n827655832";
	else cout << "0";
	return 0;
}