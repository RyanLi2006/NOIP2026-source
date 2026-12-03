#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1000005;
//bool aaa;
int c,t,id,ans,x,a,b,nwa,nwb;
//bool bbb;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	system("fc chord.out chord6.ans");
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> c >> t;
	while(t--){
		ans = LONG_LONG_MAX;
		cin >> a >> b;
		if(a > b)
			swap(a,b);
		x = b-a;
		if(x == 0){
			cout << a << '\n';
			continue;
		}
		if(x == 1){
			cout << a*b << '\n';
			continue;
		}
		//第一种
		if(a%x != 0){
			nwa = (a+(x-(a%x)));
			nwb = nwa+x;
		}
		else{
			nwa = a;
			nwb = b;
		}
		ans = min(ans,nwa*nwb/__gcd(nwa,nwb));
//		cout << 1 << ' '<< ans << '\n';
//		cout << 1.5 << ' ' << a*b/__gcd(a,b) << '\n';
		//第二种
		id = 1145141919810;
		for(int i = 1;i*i <= x;i++){
			if(x % i == 0){
				if(i >= a){
					id = i;
					break;
				}
				else if(x/i >= a)
					id = min(id,x/i);
			}
		}
		if(id != 1145141919810){
			nwa = id;
			nwb = nwa+x;
			ans = min(ans,nwa*nwb/__gcd(nwa,nwb));
//			cout << 2 << ' '<< ans << '\n';
		}
		cout << ans << '\n';
	}
//	cout << "Memory:" << (double)(&aaa-&bbb)/1024.0/1024.0 << " Mb\n";
	return 0;
}
/*
froepen
Just do it!
luogu id:Flynewcat
*/
