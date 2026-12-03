#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=6e5+5;
ll c,t,n,q,a[N],x[N],d[N],cnt[N],b,y,r;
vector<ll> fw,bk;
ll work_f(int g,int ti,int now){
	if(g<a[now]-a[now-1]) return x[now];
	for(int i=0;i<fw.size();i++){
		if(x[now]>x[fw[i]]) continue;
		if(x[fw[i]]>ti) return ti;
		if(a[fw[i]]-a[fw[i]-1]>g) return x[fw[i]];
	}
	return ti;
} 
ll work_b(int g,int ti,int now){
	if(g<a[now]-a[now-1]) return x[now];
	for(int i=0;i<bk.size();i++){
		if(x[now]>x[fw[i]]) continue;
		if(x[fw[i]]>ti) return ti;
		if(d[fw[i]]-d[fw[i]-1]>g) return x[fw[i]];
	}
	return ti;
} 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		ll sum=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			d[i]=cnt[i]=a[i];
			cnt[i]+=cnt[i-1];
			a[i]-=sum;
			sum+=a[i];
			if(i!=1&&a[i]>a[i-1]) fw.push_back(i);
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		sum=0;
		for(int i=n;i>0;i--){
			d[i]-=sum;
			sum+=d[i];
			if(i!=n&&d[i]>d[i+1]) bk.push_back(i);
		}
		while(q--){
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b;
				continue;
			} 
			int i=1;
			while(x[i]<y) i++;
			r-=x[i]-y;
			y=x[i];
			while(1){
				ll o,p,q=b;
				o=work_f(b,y+r,i);
				for(int j=1;j<=n;j++) if(o>=x[j]) p=j;
				b+=cnt[p]-cnt[i];
				if(o==y+r) break;
				r-=o-y;
				y=o;
				i=p;
				o=work_b(b,x[i]+r,i);
				for(int j=1;j<=n;j++) if(o>=x[j]) p=j;
				b+=cnt[p]-cnt[i];
				if(o==y+r) break;
				r-=y-o;
				y=o;
				i=p;
				if(b==q) break;
			}
			cout<<b;
		}
	}
	return 0;
}