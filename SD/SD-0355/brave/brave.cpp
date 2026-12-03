#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int mod=998244353;
const int N=10086;
const int INF=1e18;
struct node{
	int x;int val;
	bool operator <(const node &o)const{
		return x<o.x;
	}
};
void solve1a2(){
	int n,q;cin>>n>>q;
	vector<int> a(n+5,0);
	vector<int> x(n+5,0);
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int t=1;t<=q;t++){
		vector<int> vis(n+5);
		int b,j,r;cin>>b>>j>>r;
		int pos=0;
		if(j>x[n]){
			cout<<b<<" ";
			continue;
		}
		if(j<x[1]){
			for(int i=1;i<=n;i++){
				r-=x[i]-j;
				if(r<0)break;
				if(b>=a[i])b+=a[i],j=x[i];
				else break;
			}
			cout<<b<<" ";
		}else{
			set<node> st;
			for(int i=1;i<=n;i++){
				st.insert({x[i],a[i]});
			}
			while(r){
				int d=0;
				if(d==0){
					int pos=INF;int val=0;
					for(auto tmp:st){
						if(tmp.x<j){
							pos=tmp.x;val=tmp.val;
						}
						else break;
					}
					if(pos==x[n])break;
					r-=x[pos+1]-j;
					if(r<0)break;
					if(b>a[pos+1])b+=a[pos+1],j=x[pos+1],st.erase({x[pos+1],a[pos+1]});
					else{
						d=1;j=x[pos+1];continue;
					}
				}else{
					int pos=INF;int val=0;
					for(auto tmp:st){
						if(tmp.x<j){
							pos=tmp.x;val=tmp.val;
						}
						else break;
					}
					if(pos==INF)break;
					r-=j-x[pos];
					if(r<0)break;
					if(b>a[pos])b+=a[pos],j=x[pos],st.erase({x[pos],a[pos]});
					else{
						d=1;j=x[pos];continue;
					}
				}
			}
			cout<<b<<" ";
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		solve1a2();
//		else if(c==3) solve3();
		cout<<"\n";
	}

	return 0;
}

