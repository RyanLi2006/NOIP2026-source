#include<bits/stdc++.h>
using namespace std;
#define MAXN 5005
#define MOD 1000000007
int n,p;
int a[MAXN],pw[MAXN];
typedef unsigned long long ull;
set<ull>st;
ull gethash(vector<int>&tmp){
	ull res=0;
	for(auto it:tmp){
		res=res*1145141u+it;
	}
	return res;
}
void solve(){
	cin>>n>>p;
	pw[0]=1;
	for(int i=1;i<=n;++i)pw[i]=1ll*pw[i-1]*p%MOD;
	for(int i=1;i<=n;++i){
		cin>>a[i];
	}
	st.clear();
	vector<int>t,t2;
	queue<vector<int> >q;
	t.assign(a+1,a+n+1);
	q.push(t);
	st.insert(gethash(t));
	long long ans=0,m;
//	int tot=0;
	while(!q.empty()){
		t=q.front();q.pop();
		t2=t;
		m=1;
		for(auto it:t){
			m=m*pw[it]%MOD;
		}
//		{
//			bool tmp=1;
//			for(auto it:t)tmp=tmp&&(it);
//			if(tmp)++tot;
//			cerr<<tot<<'\n';
//		}
//		for(auto it:t)cerr<<it<<' ';
//		cerr<<'\n';
		ans+=m;
		if(ans>=MOD)ans-=MOD;
		for(int l=1;l<=n;++l){
			for(int r=l;r<=n;++r){
				for(int k=l;k<=r;++k){
					t2=t;
					for(int m=l;m<=r;++m){
						t2[m-1]=k;
					}
					auto h=gethash(t2);
//					for(auto it:t2)cerr<<it<<' ';
//					cerr<<" <- ";
//					for(auto it:t)cerr<<it<<' ';
//					cerr<<"\n";
					if(!st.count(h)){
						st.insert(h);
						q.push(t2);
					}
				}
			}
		}
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
}
