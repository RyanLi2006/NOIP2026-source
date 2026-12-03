#include<bits/stdc++.h>
using namespace std;
int c;
void solve(){
	unordered_map<long long,int> h;
	unordered_map<int,long long> f;
	int n,q; 
	cin >> n >> q;	
	vector<long long> st;
	vector<pair<long long,long long>> mon(n+1);
	vector<long long> Qa(q+1),Qy(q+1),Qt(q+1);
	for(int i=1;i<=n;i++){
		cin >> mon[i].first;
	}
	for(int i=1;i<=n;i++){
		cin >> mon[i].second;
		st.push_back(mon[i].second);
	}
	mon[0].second = -10000000000;
	for(int i=1;i<=q;i++){
		cin >> Qa[i] >> Qy[i] >> Qt[i];
		st.push_back(Qy[i]);	
		st.push_back(Qt[i]);
	}
	sort(st.begin(),st.end());
	long long lst = -10000000000;
	int tot = 0;
	for(auto &i : st){
		if(i == lst) continue;
		tot++;
		h[i] = tot;
		f[tot] = i;
		lst = i;
	}
	
	if(15 <= c and c <= 16){
		vector<long long> suma(n+1,0),ris(n+1,0),maxris(n+1,0);
		for(int i=1;i<=n;i++){
			suma[i] = suma[i-1] + mon[i].first;
			ris[i] = max(1ll*0,mon[i].first - suma[i-1]);
			maxris[i] = max(ris[i],maxris[i-1]);
		}
		for(int i=1;i<=q;i++){
			long long b = Qa[i],y = Qy[i],w = Qt[i];
			long long ans = 0;
			int l = 0,r = n;
			while(l <= r){
				int mid = (l+r)>>1;
				if(mon[mid].second - y <= w and maxris[mid] <= b){
					ans = mid;
					l = mid + 1; 
				}
				else r = mid - 1;
			}
			cout << (1ll*b + 1ll*suma[ans]) << ' ';
		}
		cout << '\n';
	}
	
	return ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T;
	cin >> c >> T;
	while(T--) solve();
	return 0;
}
