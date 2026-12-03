#include<iostream>
#include<algorithm>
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
#define int2ll 1
#if int2ll
#define intEx signed
#define int long long
#else
#define intEx int
#define ll long long
#endif
using namespace std;

int a, b, c, t;

int gcd(int x, int y){return (y==0?x:gcd(y, x%y));}
int lcm(int x, int y){return (x/gcd(x, y)*y);}
int ceildiv(int x, int y){return (x%y?x/y+1:x/y);}
int gv(int p){
	int x=ceildiv(a, p), y=ceildiv(b, p);
	if(x<=y){
		return lcm(a+y*p-b, y*p);
	}
	else{
		return lcm(x*p, b+x*p-a);
	}
}

intEx main(){
	froepen("chord"); // chrod.in
	closeios();
	// code
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a>b) swap(a, b);
		if(a==b) cout << a << "\n";
		else{
			int ans=lcm(a, b);
			for(int i=1;i*i<=b-a;i++){
				if((b-a)%i==0){
					ans = min(ans, min(gv(i), gv((b-a)/i)));
				}
			}
			cout << ans << "\n";
		}
	}
	return 0;
}