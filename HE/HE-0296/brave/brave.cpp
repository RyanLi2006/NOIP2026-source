#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 6e5 + 50;
int c,t,n,q,a[N],x[N],b,y,r;
vector<int> zj,fj;
map<int,int> flag;

signed main(){
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> c >> t;
	while(t --){
		cin >> n >> q;
		for(int i = 1;i <= n;i ++){
			cin >> a[i];
		}
		for(int i = 1;i <= n;i ++){
			cin >> x[i];
			flag[x[i]] = i;
		}
		int hx,R,z,f,y;
		for(int i = 1;i <= q;i ++){
			cin >> b >> y >> r;
			for(int i = 1;i <= n;i ++){
				if(x[i] >= y) zj.push_back(x[i]);
				else fj.push_back(x[i]);
			}
			sort(zj.begin(),zj.end());
			sort(fj.begin(),fj.end(),[](int x,int y){return x > y;});
			hx = 1,R = r,z = 0,f = 0;
			while(R > 0){
				if(hx == 1){
					if(z >= zj.size()) break ;
					if(abs(zj[z] - y) > R) break ;
					R -= abs(zj[z] - y);y = zj[z];
					int k = a[flag[y]];
					if(k > b) hx = 0;
					else b += k,z ++;
				}else if(hx == 0){
					if(f >= fj.size()) break;
					if(abs(fj[f] - y) > R) break;
					R -= abs(fj[f] - y);y = fj[f];
					int k = a[flag[y]];
					if(k > b) {
						hx = 1;
						if(z < zj.size() && a[flag[zj[z]]] > b) break;
					}
					else b += k,f ++;
				}
			}
			zj.clear();fj.clear();
			cout << b << " ";
		}
		cout << '\n';
	}
	return 0;
}
