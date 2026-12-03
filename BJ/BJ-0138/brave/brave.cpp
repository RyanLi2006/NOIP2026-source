#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e5+5;
typedef long long ll;
ll a[MAXN],x[MAXN],l[MAXN],r[MAXN];
void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	for(int i=1;i<=q;i++){
		ll b,y,m;
		cin>>b>>y>>m;
		bool to=0,f=0;
		int st=upper_bound(x+1,x+n+1,y)-x;
		if(st>n){
			cout<<b;
			if(i!=q)cout<<" ";
			continue;
		}
		ll now=x[st]-y;
		for(int j=1;j<=n;j++){
			l[j]=j-1;
			r[j]=j+1;
		}
		//cout<<'\n';
		while(now<=m){
			//cout<<st<<" "<<b<<'\n';
			if(b>=a[st]){
				f=0;
				b+=a[st];
				if(!to){
					if(st>=n)break;
					now+=x[r[st]]-x[st];
					l[r[st]]=l[st];
					r[l[st]]=r[st];
					st=r[st];
				}else{
					if(st<=1)break;
					now+=x[st]-x[l[st]];
					l[r[st]]=l[st];
					r[l[st]]=r[st];
					st=l[st];
				}
			}else{
				if(f)break;
				f=1;
				if(!to){
					if(st<=1)break;
					now+=x[st]-x[l[st]];
					st=l[st];
				}else{
					if(st>=n)break;
					now+=x[r[st]]-x[st];
					st=r[st];
				}
				to^=1;
			}
		}
		//cout<<'\n';
		cout<<b;
		if(i!=q)cout<<" ";
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
