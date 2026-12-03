#include<bits/stdc++.h>
using namespace std;
const long long N=6e5+7,inf=1e18;
long long C,T;
long long n,q;
long long x[N],a[N],s[N],l[N],r[N];
long long d[N];
long long maxa=-1;
long long solve(long long b,long long y,long long ct){
	for(long long i=1;i<=n;i++) l[i]=i-1,r[i]=i+1;
	l[0]=0,r[0]=1,l[n+1]=n,r[n+1]=n+1;
	if(y>x[n]){
		return b;
	}
	long long pos=lower_bound(x+1,x+1+n,y)-x;
	long long dir=1,t=0;
	t+=x[pos]-y;
	while(t<=ct&&pos!=0&&pos!=n+1){
		if(b>=maxa){
			if(dir==1){
				long long temp=upper_bound(x+1,x+1+n,x[pos]+ct-t)-x;
				b+=s[temp-1]-s[pos-1];
			}
			else if(dir==-1){
				long long temp=lower_bound(x+1,x+1+n,x[pos]-(ct-t))-x;
				b+=s[pos]-s[temp-1];
			}
			break;
		}
		if(b>=a[pos]){
			b+=a[pos];
			r[l[pos]]=r[pos],l[r[pos]]=l[pos];
			if(dir==1){
				t+=x[r[pos]]-x[pos];
				pos=r[pos];
			}
			else if(dir==-1){
				t+=x[pos]-x[l[pos]];
				pos=l[pos];
			}
		}
		else{
			if(dir==1){
				if(a[l[pos]]>b) break;
				t+=x[pos]-x[l[pos]];
				pos=l[pos];
				dir=-1;
			}
			else if(dir==-1){
				if(a[r[pos]]>b) break;
				t+=x[r[pos]]-x[pos];
				pos=r[pos];
				dir=1;
			}
		}
	}
	return b;
}
struct Query{
	long long id,b,y,t;
} qry[N];
long long ans[N];
bool cmp(Query x,Query y){
	return x.b<y.b;
}
int main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(long long i=1;i<=n;i++) cin>>a[i];
		for(long long i=1;i<=n;i++) cin>>x[i];
		s[0]=0;
		maxa=0;
		for(long long i=1;i<=n;i++){
			s[i]=s[i-1]+a[i];
			d[i]=a[i]-s[i-1];
			maxa=max(maxa,a[i]);
		}
		x[0]=-inf,x[n+1]=inf;
		if(C>=15&&C<=17){
			for(long long i=1;i<=q;i++){
				cin>>qry[i].b>>qry[i].y>>qry[i].t;
				qry[i].t+=qry[i].y;
				qry[i].id=i;
			}
			sort(qry+1,qry+1+q,cmp);
			long long pos=1;
			d[n+1]=inf;
			for(long long i=1;i<=n+1;i++){
				while(pos<=q&&d[i]>qry[pos].b){
//					cout<<" "<<i<<" "<<qry[pos].id<<endl;
					if(qry[pos].t<x[i]){
						long long temp=upper_bound(x+1,x+1+n,qry[pos].t)-x;
						ans[qry[pos].id]=qry[pos].b+s[temp-1];
					}
					else ans[qry[pos].id]=qry[pos].b+s[i-1];
					pos++;
				}
			}
			for(long long i=1;i<=q;i++){
				cout<<ans[i]<<" ";
			}
			cout<<"\n";
			continue;
		}
		while(q--){
			long long b,y,ct;
			cin>>b>>y>>ct;
			cout<<solve(b,y,ct)<<" ";
		}
		cout<<"\n";
	}
	
	return 0;
}
