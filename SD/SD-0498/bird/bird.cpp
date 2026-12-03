#include<bits/stdc++.h>
#define endl '\n'

using namespace std;
const int N=5005;
const int MOD=1e9+7;
int c,n,p,T,ans=0;
int a1[N];
vector<int> a={0};
map<vector<int>,bool> mp;
int beifen[N];
void init(){
	cin>>n>>p;
	a={0};
	mp.clear();
	for(int i=1;i<=n;i++) cin>>a1[i],a.push_back(a1[i]);
	mp[a]=1;
}
int qckpow(int alpha,int x){
	if(alpha==1 || x==0) return 1;
	if(x==1) return alpha;
	int t=1;
	if(x%2) t=alpha;
	int m=qckpow(alpha,x/2);
	return ((((m*m)%MOD)*t)%MOD);
}
void dfs(int x){
	for(int l=1;l<=x;l++){
		for(int r=x;r<=n;r++){
			for(int i=l;i<=r;i++) {
				beifen[i]=a[i],a[i]=x;
			}
			bool neverappeared=!mp.count(a);
			if(!neverappeared){
//				//！！！！！！！！！！！！！！！！ 
//				cout<<'[';
//				for(int i=1;i<=n;i++) cout<<a[i]<<' ';
////				cout<<"] has appeared"<<endl;
//				cout<<ans<<endl;
//				//！！！！！！！！！！！！！！！！
				for(int i=l;i<=r;i++) a[i]=beifen[i];
				continue; 
			}
			mp[a]=1;
			for(int i=1;i<=n;i++) dfs(i);
			
			int ret=0;
//			//！！！！！！！！！！！！！！！！ 
//			cout<<'[';
//			for(int i=1;i<=n;i++) cout<<a[i]<<' ';
//			cout<<']'<<endl;
//			//！！！！！！！！！！！！！！！！ 
			for(int i=1;i<=n;i++) ret+=a[i];
//			cout<<"pow("<<p<<','<<ret<<") = "<<qckpow(p,ret);
			ans=(ans+qckpow(p,ret))%MOD;
			
			for(int i=l;i<=r;i++) a[i]=beifen[i];
		}
	}
}
void solve(){
//			//！！！！！！！！！！！！！！！！ 
//			cout<<'[';
//			for(int i=1;i<=n;i++) cout<<a[i]<<' ';
//			cout<<']'<<endl;
//			//！！！！！！！！！！！！！！！！ 
	ans=0;
	for(int i=1;i<=n;i++) ans+=a[i];
	ans=qckpow(p,ans)%MOD;
	for(int i=1;i<=n;i++){
		dfs(i);
	}
	cout<<ans<<endl;
	return;
}
int main(){
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		init();
		solve(); 
	}
	return 0;
}
/*
0 1
2 2
1 2

0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
