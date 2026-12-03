#include<bits/stdc++.h>
using namespace std;
//#define int long long

const int maxx = 1e9 + 7;
int c,t,n,p;
int a[20];
map<string , int> m;
string s,ss,o4;
vector<string> v;
vector<int> vv;

void dfs(string o1,string o2,string o3){
	int cnt = o2.size();
	//if(o1 == "bba") cout << o2 << " ";
	//if(o1 == "bca") cout << o2 << endl;
	for(int i = 0;i < o2.size();i++){
		if(o2[i] == '0'){
			cnt--;
			continue;
		}
		o2[i] = '0';
		//cout << o1 << " " << o2 << '\n';
		dfs(o1,o2,o3);
		for(int j = 1;j <= i+1;j++){
			for(int z = i+1;z <= n;z++){
				//if(i == 1 and o1 == "bba") cout << j << " " << z << endl;
				//cout << i << " " << j << " " << z << '\n';
				for(int h = j;h <= z;h++){
					o3[h-1] = o1[h-1];
					o1[h-1] = char(i + 'a' + 1);
				}
				//cout << o1 << " " << o2 << '\n';
				dfs(o1,o2,o3);
				for(int h = j;h <= z;h++){
					o1[h-1] = o3[h-1];
				}
			}
		}
		o2[i] = '1';
	}
	//for(int j = 0;j < o1.size();j++) cout << int(o1[j] - 'a'); cout << endl;
	if(m[o1] == 0){
		m[o1] = 1;
		v.push_back(o1);
	}
	return;
}

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> n >> p;
	for(int i = 1;i <= n;i++) cin >> a[i] , s += char(a[i] + 'a') , ss += '1';
	v.push_back(s) , m[s]=1 , o4 = s;
	dfs(s,ss,o4);
	sort(v.begin(),v.end());
	//for(int j = 0;j < v[i].size();j++) cout << int(v[i][j] - 'a'); cout << ' ';}
	for(int i = 0;i < v.size();i++){
		int x = 0;
		for(int j = 0;j < v[i].size();j++){
			x += int(v[i][j] - 'a');
		}
		vv.push_back(x);
	}
	for(int i = 0;i < vv.size();i++) cout << vv[i] << " "; cout << '\n';
	return 0;
}
