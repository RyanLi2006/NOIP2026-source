#include <bits/stdc++.h>
#define int long long
using namespace std;

int _;

struct n{
	int x, f, i;
	
	bool operator < (const n &i) const {return x < i.x;}
};

vector<int> solve(){
	int a, b;
	cin >> a >> b;
	
	multiset<n> s;
	
	vector<int> sz1(a), sz2(a);
	
	for(auto &i : sz1)
		cin >> i;
	
	for(int i = 0; i != a; ++ i){
		int &ls = sz2[i];
		cin >> ls;
		
		s.insert({ls, sz1[i], i});
	}
	
	vector<int> ans(b);
	
	for(auto &i : ans){
		int j, k;
		cin >> i >> j >> k;
		
		int w = 0;
		
		bool f = false;
		
		vector<int> tk;
		
		while(s.size() && w < 2){
//			cerr << "Err: " << i << " " << j << " " << k << " " << boolalpha << f << std::endl;
			
			++ w;
			
			if(f){
				auto it = s.lower_bound({j, 0});
				
				if(it == s.begin())
					break;
				
				-- it;
				
				if(j - (*it).x > k)
					break;
				
				k -= j - (*it).x;
				j = (*it).x;
				
				if(i >= (*it).f)
					i += (*it).f,
					tk.push_back((*it).i),
					s.erase(it),
					w = 0;
				else
					f = false;
			}
			else{
				auto it = s.upper_bound({j, 0});
				
				if(it == s.end())
					break;
				if((*it).x - j > k)
					break;
				
				k -= (*it).x - j;
				j = (*it).x;
				
				if(i >= (*it).f)
					i += (*it).f,
					tk.push_back((*it).i),
					s.erase(it),
					w = 0;
				else
					f = true;
			}
		}
		
		for(const auto &i : tk)
			s.insert({sz2[i], sz1[i], i});
	}
	
	return ans;
}

signed main(void){
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	#if 1
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	#endif
	
	int a;
	cin >> _ >> a;
	
	while(a --){
		const vector<int> ans = solve();
		
		for(const auto &i : ans)
			cout << i << " ";
		
		cout << "\n";
	}
	
	return 0;
}
