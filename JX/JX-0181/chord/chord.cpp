#include <bits/stdc++.h>
#define ll long long
#define int long long
#define pb push_back
#define pii pair<int,int>
#define pll pair<long long,long long>
#define IO freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);

using namespace std;

int c,t;
vector <int> vt;

int lcm(int a,int b){
	return a * b / __gcd(a,b);
}

signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	IO;
	cin >> c >> t;
	while(t --){
		vt.clear();
		
		int a,b;
		cin >> a >> b;
		int cha = abs(a - b);
		int tmp = sqrt(cha);
		for(int i = 1;i <= tmp;i ++){
			if(cha % i == 0){
				vt.pb(i);
				if(cha / i != i) vt.pb(cha / i);
			}
		}
		
		sort(vt.begin(),vt.end(),less<int>());
		vector <int> ans;
		ans.pb(lcm(a,b));
		for(int i = 0;i < (ll)vt.size();i ++){
			if(a % vt[i] == b % vt[i]){
				int need_ = vt[i] - (a % vt[i]);
				ans.pb(lcm(a + need_,b + need_));
			}
		}
		
		sort(ans.begin(),ans.end());
		cout << ans[0] << '\n';
	}
}

/*
about O(t sqrt(n) log sqrt(n))
*/

/*
please use freopen correctly.

right example:

freopen("xxx.in","r",stdin);
freopen("xxx.out","w",stdout);

wrong example:

freopen("xxx.in","w",stdin)
freopen("xxx.out","r",stdout);
//freopen("xxx.in","r",stdin);
//freopen("xxx.out","w",stdout);
freopen("xxx.out","r",stdin);
freopen("xxx.in","w",stdout);
freopen("xxx.in","r",stdout);
freopen("xxx.out","w",stdin);

never gonna give you up!
*/
