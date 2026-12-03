#include<bits/stdc++.h>
namespace zhang_jinghan{
using namespace std;

typedef long long ll;

const int N=5e3+5,mod=1e9+7;

int n,p;
set<vector<int> > st;

void DFS(vector<int> vec){
	st.insert(vec);
	for(int i=1;i<=n;i++)
		for(int l=i;l>=1;l--)
			for(int r=i;r<=n;r++){
				vector<int> tmp=vec;
				for(int j=l;j<=r;j++)tmp[j]=i;
				if(st.find(tmp)==st.end())DFS(tmp);
			}
	return;
}

ll QPow(ll x,int y){
	ll res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}

void Solve(){
	cin>>n>>p;
	vector<int> vec;
	vec.push_back(0);
	for(int i=1;i<=n;i++){
		int a;
		cin>>a;
		vec.push_back(a);
	}
	st.clear();
	DFS(vec);
	ll ans=0;
	for(auto it:st){
		int sum=0;
		for(int i=1;i<=n;i++){
//			cout<<it[i]<<' ';
			sum+=it[i];
		}
//		cout<<'\n';
		ans=(ans+QPow(p,sum))%mod;
	}
	cout<<ans<<'\n';
	return;
}

int Main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--)Solve();
	return 0;
}
}

int main(){
	return zhang_jinghan::Main();
}
/*
0 1
5 1
1 2 3 4 5
*/
/*
0 5
1 1
1
2 1
1 2
3 1
1 2 3
4 1
1 2 3 4
5 1
1 2 3 4 5
*/
