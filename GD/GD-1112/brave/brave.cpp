#include<bits/stdc++.h>
#define int long long
using namespace std;
int c , T , n , q;
int st1[600005][22] , st2[600005][22];
int a[600005] , x[600005] , pre[600005] , kl[600005] , lk[600005] , dis[600005];
map<pair<int , int> , int> mp;
int find1(int lll , int rrr , int val){
	if(st1[lll][0] > val) return lll;
	int id = 0;
	for(int i = 1 ; lll + (1ll << i) - 1 <= rrr ; i++){
		id = i;
		if(st1[lll][i] > val) return find1(lll + (1 << (i - 1)) , lll + (1 << i) - 1 , val);
	}
	int qi = lll + (1ll << id);
	if(rrr - qi + 1 >= 1) return find1(qi , rrr , val);
	return n + 1;
}
int find2(int lll , int rrr , int val){
	if(st2[rrr][0] > val) return rrr;
	int id = 0;
	for(int i = 1 ; rrr - (1ll << i) + 1 >= lll ; i++){
		id = i;
		if(st2[rrr - (1ll << i) + 1][i] > val) return find2(rrr - (1ll << i) + 1 , rrr - (1ll << (i - 1)) , val);
	}
	int qi = rrr - (1ll << id);
	if(qi - lll + 1 >= 1) return find2(lll , qi , val);
	return 0;
}
signed main(){
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0) , cout.tie(0);
	cin >> c >> T;
	for(int op = 1 ; op <= T ; op++){
		cin >> n >> q;
		for(int i = 1 ; i <= n ; i++){
			cin >> a[i];
			pre[i] = pre[i - 1] + a[i];
			kl[i] = pre[i] - 2 * pre[i - 1];
			lk[i] = 2 * pre[i] - pre[i - 1];
			st1[i][0] = kl[i];
			st2[i][0] = lk[i];
		}
		for(int j = 1 ; j <= 20 ; j++){
			for(int i = 1 ; (i + (1ll << j) - 1) <= n ; i++){
				st1[i][j] = max(st1[i][j - 1] , st1[i + (1ll << (j - 1))][j - 1]);
				st2[i][j] = max(st2[i][j - 1] , st2[i + (1ll << (j - 1))][j - 1]);
			}
		}
		for(int i = 1 ; i <= n ; i++){
			cin >> x[i];
			dis[i] = dis[i - 1] + x[i];
		}
		while(q--){
			int bb , yy , rr; cin >> bb >> yy >> rr;
			int ii = lower_bound(x + 1 , x + 1 + n , yy) - x;
			if(!(ii >= 1 && ii <= n) || (x[ii] - yy) > rr){
				cout << bb << " ";
				continue; 
			}
			rr -= (x[ii] - yy) ,  yy = x[ii];
			int l = ii - 1 , r = ii , dir = 1 , pos = ii;
			mp.clear();
			while(true){
				if(mp[{(l * 600001 + r) * dir , bb}]) break;
				mp[{(l * 600001 + r) * dir , bb}] = 1;
				if(dir == 1){
					if(r > n) break;
					int go = upper_bound(x + pos , x + 1 + n , rr + x[pos]) - x;
					if(!(go >= pos && go <= n)) go = n + 1;
					go--; int che = bb - pre[pos - 1];
					int ne = find1(pos , n , che);
					if(ne <= go){
						rr -= x[ne] - x[pos];
						bb += pre[ne - 1] - pre[pos - 1];
						dir = -1;
						r = ne;
						if(x[ne] - x[l] > rr) break;
						rr -= (x[ne] - x[l]); pos = l;
					}
					else{
						bb += pre[min(go , ne - 1)] - pre[pos - 1];
						break;
					}
				}
				else{
					if(l < 1) break;
					int go = lower_bound(x + 1 , x + 1 + pos , x[pos] - rr) - x;
					if(!(go >= 1 && go <= pos)) go = pos;
					int che = bb + pre[pos];
					int ne = find2(1 , pos , che);
					if(go <= ne){
						rr -= x[pos] - x[ne];
						bb += pre[pos] - pre[ne];
						dir = 1;
						l = ne;
						if(x[r] - x[ne] > rr) break;
						rr -= (x[r] - x[ne]); pos = r;
					}
					else{
						bb += pre[pos] - pre[max(go , ne + 1) - 1];
						break;
					}
				}
			}
			cout << bb << " ";
		}
		cout << "\n";
		for(int i = 0 ; i <= n ; i++){
			pre[i] = dis[i] = kl[i] = lk[i] = 0;
			a[i] = x[i] = 0;
			for(int j = 0 ; j <= 20 ; j++){
				st1[i][j] = 0;
				st2[i][j] = 0;
			}
		}
	}
	return 0;
} 
