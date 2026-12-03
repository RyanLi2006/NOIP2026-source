#include<bits/stdc++.h>
using namespace std;
#define int long long
const int Mod = 1e9+7;
const int Mod1 = 9334853;
const int Mod2 = 22797;
const int base = 13;
int c,t;

struct Node{
	unsigned h1,h2;
};
vector <Node> v;
int ans;
int n,p;
int sume(int a[]){
	int k=0;
	for(int i=1;i<=n;i++){
		k += a[i];
	}
	int res = 1;
	while(k--){
		res *= p;
		res %= Mod;
	}
	return res;
}
bool OK(int a[]){
	unsigned long long h1=0,h2=0;
	for(int i=1;i<=n;i++){
		h1 = h1*base+a[i];
		h1 %= Mod1;
		h2 = h2*base+a[i];
		h2 %= Mod2;
	}
	for(int i=0;i<v.size();i++){
		if(v[i].h1 == h1 && v[i].h2 == h2){
			return false;
		}
	}
	v.push_back({h1,h2});
	return true;
}
void dfs(int a[]){
	ans += sume(a);
	ans %= Mod;
	int b[20];
	for(int i=1;i<=n;i++){
		b[i] = a[i];
	}
	for(int i=1;i<=n;i++){
		for(int l=i;l>=1;l--){
			for(int r=i;r<=n;r++){
				for(int w=l;w<=r;w++){
					a[w] = i;
				}
				if(OK(a)){
					dfs(a);
				}
				for(int w=l;w<=r;w++){
					a[w] = b[w];
				}
			}
			
		}
	}
	
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--){
		int a[20];
		v.clear();
		ans = 0;
		cin >> n >> p;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		unsigned long long h1=0,h2=0;
		for(int i=1;i<=n;i++){
			h1 = h1*base+a[i];
			h1 %= Mod1;
			h2 = h2*base+a[i];
			h2 %= Mod2;
		}
		v.push_back({h1,h2});
		dfs(a);
		for(int i=1;i<=n;i++){
			a[i] = 0;
		}
		cout << ans << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

