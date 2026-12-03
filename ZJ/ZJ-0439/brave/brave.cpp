#include<bits/stdc++.h>
using namespace std;
#define int long long
#define PII pair<int,int>
#define fi first
#define se second
const int N=2e5+5;
int n,q;
PII a[N];
int x[N],vis[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		set<pair<int,int> >st;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].fi;
			a[i].se=0;
			vis[i]=0;
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			st.insert({x[i],i});
		}
		x[0]=0,x[n+1]=0;
		if(c<=9){ 
			while(q--){
				int b,y,r;
				bool f=1; 
				cin>>b>>y>>r;
				if(y>x[n]){
					cout<<b<<" ";
					continue;
				}
				int t=(*st.lower_bound({y,0})).second;
				if(r<x[t]-y){
					cout<<b<<" ";
					continue;
				}else{
					r-=x[t]-y;
				}
				while(1){
					int v=((a[t].se==q+1)?0:a[t].fi);
					if(b>=v){
						b+=v;
						a[t].se=q+1;
					}else{
						if(vis[t]==q+1){
							break;
						}
						f^=1;
						vis[t]=q+1;
					}
					if((t==n&&f==1)||(t==1&&f==0)){
						break;
					}
					int nxt=(f?t+1:t-1);
					if(r<abs(x[nxt]-x[t])){
						break;
					}else{
						r-=abs(x[nxt]-x[t]);
						t=nxt;
					}
				}
				cout<<b<<" ";
			}
			cout<<endl;
		}
	}
	return 0;
}
//c<=9 O(n^2 Q) 20pts
