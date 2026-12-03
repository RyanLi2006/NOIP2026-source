#include <bits/stdc++.h>
using namespace std;
string question = "brave";
ifstream fin(question + ".in");
ofstream fout(question + ".out");
using ull = unsigned long long;
using ll = long long;
int test;

void  solve(){
	ll n,q;
	fin>>n>>q;
	vector<pair<ll,ll>> m(n);
	vector<int> used(n,0);
	for(auto &i:m)fin>>i.second;
	for(auto&i:m)fin>>i.first;
	ll b,y,r,x,now,way;
	for(;q;q--){
		fin>>b>>y>>r;//攻击力，坐标，时长 
		{	
			//cout<<q<<'.';
			x = 0;
			while(y > m[x].first and x< n)x++;
			now = y;
			way = 1;
			for(int&i:used)i = 0;
			if(x < n)while(r >= 0){
				//cout<<x<<' '<<now<<' ';
				if(r >= abs(m[x].first - now)){
					r -= abs(m[x].first - now);
					now = m[x].first;
					if(m[x].second <= b){
						b += m[x].second;
						used[x] = 1;
					}else{
						way = -way;
						if(used[x] == -1)break;
						used[x] = -1;
					}
					x += way;
					while(x >= 0 and x< n and used[x] == 1)x += way;
					if(x < 0 or x >= n)break;
				}else break;
			}
			fout<<b<<' ';
			//cout<<' '; 
		}
	}
	//cout<<'\n';
	fout<<'\n';
}
int main(){
	
	int t;
	fin>>test>>t;
	for(;t;t--){
		solve();
	}
}
