#include<bits/stdc++.h>
using namespace std;
#define int long long

const int maxx = 1e9 + 7;
int c,t,n,p;
int a[20];
map<string , int> m;
string s,ss,o4;
vector<string> v;
vector<int> vv;
map<string , vector<int> > mm;

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	mm["0"] = {1,0};
	mm["1"] = {1};
	while(t--){
		cin >> n >> p;
		for(int i = 1;i <= n;i++) cin >> a[i] , s[i-1] = char(a[i] + '0');
		int ans = 0;
	}
	cout << ans;
	return 0;
}
