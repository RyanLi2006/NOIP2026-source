#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct node{
	int len,a[9];
	bool operator < (const node& ot) const{
		if(len!=ot.len)return len<ot.len;
		for(int i=1;i<=len;i++){
			if(a[i]!=ot.a[i])return a[i]<ot.a[i];
		}
		return 0;
	}
};
const ll mod=1e9+7;
int n,a[109];
ll p;
map<node,bool>mp;
vector<node>ansss;
void dfs(node cur){
	node nxt;
	nxt.len=cur.len;
	for(int i=1;i<=n;i++){		
		for(int j=1;j<=i;j++){
			for(int k=i;k<=n;k++){
				for(int j=1;j<=n;j++)nxt.a[j]=cur.a[j];
				for(int l=j;l<=k;l++){
					nxt.a[l]=i;
				}
				if(!mp[nxt]){
					mp[nxt]=1;
					ansss.push_back(nxt);
					dfs(nxt);
				}
			}
		}
	}
}
//int s[109];
void Main(){
//	memset(s,0,sizeof s);
	ansss.clear();
	node sth;
	cin>>n>>p;
	sth.len=n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sth.a[i]=a[i];
	}
	ansss.push_back(sth);
	mp[sth]=1;
	dfs(sth);
	ll ans=0;
	for(node x:ansss){
		ll d=1;
//		ll sd=0;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=x.a[i];j++){
				d*=p;
				d%=mod; 
			}
//			sd+=x.a[i];
		}
		ans+=d;
		ans%=mod;
//		s[sd]++;
	}
//	for(int i=0;i<=n*n;i++){
//		cout<<s[i]<<' '; 
//	}
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)Main();
	return 0;
}

