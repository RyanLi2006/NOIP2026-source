#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e6+5;

int a,b;

void solve(){
	cin >> a >> b;
	if(a > b)swap(a,b);
	if(b%a==0){
		cout << b << '\n';
		return;
	}else if(b - a == 1){
		cout << a*b << '\n';
		return;
	}
	int cha = b-a;
	vector<int> v;
	v.push_back(1);
	int c = cha;
	for(int i=2;i*i<=cha;i++){
		if(cha%i==0){
			v.push_back(i);
			if(i*i != cha)v.push_back(cha/i);
//			while(c%i==0)c/=i;
		}
	}
	v.push_back(cha);
	sort(v.begin(),v.end());
	if(cha > a){
		int it = lower_bound(v.begin(),v.end(),a) - v.begin();
//		cout << v[it] << " ";
		cout << v[it] + cha << '\n';
	}else{
		int s = (a + cha-1)/cha;
		cout << cha*(s+1)*s << '\n';
	}
	return;
}

signed main(){	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T = 1,c;
	cin >> c >> T;
	while(T--){
		solve();
	}
	return 0;
}
/*

4 13 52
5 14 70
6 15 30
7 16 112
8 17 136
9 18 18

*/
