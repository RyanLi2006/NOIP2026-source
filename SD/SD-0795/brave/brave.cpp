#include<bits/stdc++.h>
#define int long long
using namespace std;
int cas,T;
int p;
const int N=5e5+10;
struct node{
	int a,w;
}a[N];
int n,q;
unordered_map<int,bool> vis;
unordered_map<int,bool> v;
unordered_map<int,int> w;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>cas>>T;
	while (T--){
		v.clear();
		cin>>n>>q;
		int minn=LLONG_MAX,maxx=LLONG_MIN;
		for (int i=1; i<=n; i++){
			cin>>a[i].w;
		}
		for (int i=1; i<=n; i++){
			cin>>a[i].a;
			v[a[i].a]=1;
			w[a[i].a]=a[i].w;
			maxx=max(maxx,a[i].a);
			minn=min(minn,a[i].a);
		}
		while (q--){
			int b,y,r;
			cin>>b>>y>>r;
			set<pair<int,int>> st;
			p=y;
			vis=v;
			int flag=1;
			for (int i=1; i<=r; i++){
				p+=flag;
//				cout<<p<<'\n';
				if (p<minn||p>maxx) break;
				if (st.find(make_pair(p,b))!=st.end()){
					break;
				} 
				if (vis[p]==1){
//					cout<<"a: "<<p<<'\n';
					if (b>=w[p]){
						b+=w[p];
						vis[p]=0;
//						cout<<"hit: "<<p<<'\n';
					}
					else{
						flag=-1*flag;
						st.insert(make_pair(p,b));
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

