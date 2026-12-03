#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--){
		vector<int> a, x;
		int n, q;
		cin >> n >> q;
		a.push_back(-1e18);
		for(int i = 1; i <= n; i++){
			int num;
			cin >> num;
			a.push_back(num);
		}
		x.push_back(-1e18);
		for(int i = 1; i <= n; i++){
			int num;
			cin >> num;
			x.push_back(num);
		}
		while(q--){
			int b, y, r;
			cin >> b >> y >> r;
			auto pos=upper_bound(x.begin(), x.end(), y);
//			cout << "\n" << x[pos-x.begin()] << " " << y << "\n";
//			cout << pos-x.begin() << "\n";
			if(pos==x.end()) cout << b << " ";
			else if(pos==x.begin()+1){
//				cout << "11111111111111111\n";
				int t=0;
				for(int i = 1; i <= n; i++){
					t+=abs(x[i]-y);
					if(t>r) break;
					if(b>a[i]){
						b+=a[i];
						y=x[i];	
					}else{
						break;
					}
				}
				cout << b << " ";
			}else{
				int t=0;
				int le=pos-x.begin()-1, ri=pos-x.begin();
				int p=ri;
				while(le>=1&&ri<=n&&t<=r){
					if(b<a[le]&&b<a[ri]) break;
//					cout << "\n" << p << "\n";
					t+=abs(x[p]-y);
					y=x[p];
					if(t>r) break; 
					if(a[p]<=b){
						b+=a[p];
						if(p==le){
							le--;
							p--;
						}else{
							ri++;
							p++;
						}
					}else{
						if(p==le) p=ri;
						else p=le;
					}
				}
				cout << b << " ";
			}
		}
		cout << "\n";
	}
	return 0;
}
