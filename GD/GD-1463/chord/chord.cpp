#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
#define freop(s) freopen(s".in","r",stdin);freopen(s".out","w",stdout);
#define endl '\n'
#define lb(x) ((x)&-(x))
#define inf 0x7f7f7f7f
#define pii pair<int,int>
#define fir first
#define sec second
int C,T;ll a,b;

int main(){
	cin.tie(0)->ios::sync_with_stdio(0);
	cout.tie(0);
	freop("chord");
//↑以上为初始化↑
//-------------------------------------------------
	cin >> C >> T;
	while(T--){
		cin >> a >> b;
		if(a==b){cout << a << endl;continue;}
		if(a>b) swap(a,b);
		int x=b-a;
		if(a<=x){
			bool flag=0;
			for(int i = 1;i*i<=x&&!flag;++i)
				if(!(x%i)&&i>=a) x=i,flag=1;
			for(int i = sqrt(x)+1;i&&!flag;--i)
				if(!(x%i)&&x/i>=a) x=x/i,flag=1;
		}
		int y=x-((a-1)%x+1);
		a+=y,b+=y,cout << a/__gcd(a,b)*b << endl;
	}
	return 0;
}

