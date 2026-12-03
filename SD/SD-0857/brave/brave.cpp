#include <bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500010],x[500010],b,y,sum,p,l[500010],r[500010];
void solve(){
	if(y>x[n]){
		cout<<b<<" ";
		return ;
	}
	for(int i=1;i<=n;i++)l[i]=i-1,r[i]=i+1;
	int now=lower_bound(x+1,x+n,y)-x;
	p=0;
	while(sum>0){
		if(p==0){
			if(now>n||(b<a[now]&&b<a[l[now]]))break;
			sum-=(x[now]-y);
			y=x[now];
			if(sum<0)break;
			if(b>=a[now]){
				b+=a[now];
				r[l[now]]=r[now];
				l[r[now]]=l[now];
				now=r[now];
			}else{
				now=l[now];
				p=1;
			}
		}else{
			if(now<1||(b<a[now]&&b<a[r[now]]))break;
			sum-=(y-x[now]);
			y=x[now];
			if(sum<0)break;
			if(b>=a[now]){
				b+=a[now];
				r[l[now]]=r[now];
				l[r[now]]=l[now];
				now=l[now];
			}else{
				now=r[now];
				p=0;
			}
		}
	}
	cout<<b<<" ";
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>sum;
			solve();
		}
		cout<<"\n";
	}
	return 0;
}
