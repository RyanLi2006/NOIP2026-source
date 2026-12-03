#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,T,n,q,b,y,lim,a[N],x[N],l[N],r[N];
int work(int pos,int att,int tim,int opt,int res){
	if(opt){
		if(l[pos]>n || x[l[pos]]-x[pos]+tim>lim || 
				att<a[pos] && att<a[l[pos]]) return att;
		if(res){
			l[r[pos]]=l[pos];
			r[l[pos]]=r[pos];
		}
		tim+=x[l[pos]]-x[pos];
		if(att>=a[l[pos]])	return work(l[pos],att+a[l[pos]],tim,1,1);
		else return work(l[pos],att,tim,0,0);
	}
	else{
		if(r[pos]<1 || x[pos]-x[r[pos]]+tim>lim || 
				att<a[pos] && att<a[r[pos]]) return att;
		if(res){
			l[r[pos]]=l[pos];
			r[l[pos]]=r[pos];
		}
		tim+=x[pos]-x[r[pos]];
		if(att>=a[r[pos]])	return work(r[pos],att+a[r[pos]],tim,0,1);
		else return work(r[pos],att,tim,1,0);
	}
}
int work2(int pos,int att,int tim){
	if(pos>=n || x[pos+1]-x[pos]+tim>lim) return att;
	tim+=x[pos+1]-x[pos];
	if(att>=a[pos+1])	return work2(pos+1,att+a[pos+1],tim);
	else return att;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		for(int i=1;i<=n;++i){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>lim;
			int t=0;
			int p=upper_bound(x+1,x+1+n,y)-x;
			if(y>x[n] || x[p]-y>lim){
				cout<<b<<" ";
				continue;
			}
			t+=x[p]-y;
			if(p==1){
				if(b>=a[p]){
					b+=a[p];
					cout<<work2(p,b,t)<<" ";
				}
				else cout<<b<<" ";
				continue;
			}
			if(b>=a[p]){
				for(int i=1;i<=n;++i){
					l[i]=i+1;r[i]=i-1;
				}
				b+=a[p];
				l[r[p]]=l[p];
				r[l[p]]=r[p];
				cout<<work(p,b,t,1,1)<<" ";
			}
			else cout<<work(p,b,t,0,0)<<" ";
		}
		cout<<"\n";
	}
	return 0;
}