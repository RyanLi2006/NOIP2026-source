#include<bits/stdc++.h>
#define up(i,j,k) for(int i=j;i<=k;i++)
#define da(i,j,k) for(int i=j;i>=k;i--)
#define endl '\n'
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define pb push_back
#define mp make_pair
#define int long long
using namespace std;
const int N=1e1+5;
int c,t,a,b;
vector<int> p;
//int lcm(int x,int y){
//	return x*y/(__gcd(x,y));
//}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		p.clear();
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a>b) swap(a,b);
		int g=b-a;
		up(i,1,sqrt(g)){
			if(g%i==0){
				p.pb(i);
				if(i*i!=g) p.pb(g/i);
			}
		}
		int minn=LONG_LONG_MAX;
		for(int k:p){
			int x=ceil(a*1.0/k);
			int y=x*k;
			minn=min(minn,y*(y-a+b)/k);
		}
			
		cout<<minn<<endl;
	}
	return 0;
}
/*
freclose
feropen
itn mian
freopen("chord.in","w",stdin);

i love nailong
i love oi
i am light
i have been here
please remember me

find x in N
make lcm(a+x,b+x) smallest
gcd of (a,b) will circulate with abs(a-b)
gcd of (a,b) | abs(a-b)
100pts?
*/


