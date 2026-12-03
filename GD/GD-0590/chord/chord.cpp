#include<bits/stdc++.h>
using std::cin;
using std::cout;
using std::endl;
#define FOR(i,a,b) for(int i=(a);i<(b);++i)
#define ROF(i,a,b) for(int i=(a);i>=(b);--i)
#define lson (now<<1)
#define rson ((now<<1)|1)
#define int long long
typedef std::pair<int,int> pii; 
const int MAXN = (int)1e5+10;
const int INF = 0x3f3f3f3f;

int read(){
	int x=0,f=1;char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c == '-') f = -1;
	for(;isdigit(c);c=getchar()) x = (x<<3)+(x<<1)+(c^48);
	return x*f;
} 
template<typename T>
void write(T x){
	if(x<0){putchar('-');x=-x;}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
void IO(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);
}

//ans = lcm(a+x,b+x)
//lcm(a,b) = a*b/__gcd(a,b)
//lcm(a,b)>=a,b
 
int c,T,a,b,x,t,ans;
//90 pts
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) std::swap(a,b);
		if(b%a == 0) x = 0;
		else if((c<16||c>18)&&a<=b-a){
			//找到最小的t，使得t>a且t|(b-a)
			t = (b-a);
			FOR(i,a+1,b-a+1)
				if(t%i == 0){
			 		t = i;
			 		break;
				}	
			x = t-a;
			 
		}
		else{
			t = ceil(a*1.0/(b-a));
			x = t*(b-a)-a;
			//x|(a+x)
		}
		a += x;
		b += x;
		ans = a/std::__gcd(a,b)*b;
		cout<<ans<<'\n';
	}
	return 0;
} 
