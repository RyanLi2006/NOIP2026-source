#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=5005;
const int mod=1e9+7;

int rdc, T, n;
ll p, sum;

multiset<string> vis;

void dfs(string s);
void fastPow(int k);

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	
	cin >> rdc >> T;
	while(T--){
		cin >> n >> p;
		string a;
		vis.clear();
		for(int i=0 ; i<n ; i++){
			char cur;
			cin >> cur;
			a+=cur;
		}
		sum=0;
		dfs(a);
		cout << sum << '\n';
	}
	
	return 0;
}

void dfs(string s){
	if(vis.find(s)!=vis.end()) return ;
	vis.insert(s);
	string nex=s;
	int tmp=0;
	for(int i=0 ; i<n ; i++){
		tmp+=s[i]-'0';
	}
	fastPow(tmp);
	for(int i=0 ; i<n ; i++){
		for(int l=0 ; l<=i ; l++){
			for(int r=i ; r<n ; r++){
				for(int j=l ; j<=r ; j++){
					nex[j]=(i+1)+'0';
				}
				dfs(nex);
				for(int j=l ; j<=r ; j++){
					nex[j]=s[j];
				}
			}
		}
	}
	return ;
}

void fastPow(int k){
	ll ans=1, num=p;
	while(k){
		if(k&1) ans*=num, ans%=mod;
		num*=num;
		num%=mod;
		k>>=1;
	}
	sum+=ans;
	sum%=mod;
	return ;
}
