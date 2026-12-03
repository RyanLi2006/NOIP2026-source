#include<bits/stdc++.h>
#define int long long
#define il inline
#define INF 0x3f3f3f3f3f3f3f3f
#define MOD 1000000007
#define For(a,b,c) for(int a=b;a<=c;a++)
#define For_(a,b,c) for(int a=b;a>=c;a--)
using namespace std;
il int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return res;
}
int c,t,n,p;
set<vector<int> > st;
queue<vector<int> >q;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); // double_bird
//	freopen("bird3.in","r",stdin);
////	freopen("bird.out","w",stdout); // double_bird
	cin>>c>>t;
	while(t--){ // O(tn^{n+4})
		cin>>n>>p;
		vector<int> a(n);
		for(auto&x:a) cin>>x;
		st.clear();
		q.push(a);
		while(!q.empty()){
			auto a=q.front();
			q.pop();
			if(st.count(a)) continue;
			st.insert(a);
			For(i,0,n-1){
				For(l,0,i){
					For(r,i,n-1){
						auto tmp=a;
						For(pos,l,r){
							tmp[pos]=i+1;
						}
						q.push(tmp);
					}
				}
			}
		}
		int ans=0;
		for(auto a:st){
			int sum=0;
			For(i,0,n-1){
				sum+=a[i];
			}
			ans+=qpow(p,sum);
			ans%=MOD;
		}
		cout<<ans<<'\n';
	}
	return !"I'm xcb";
}