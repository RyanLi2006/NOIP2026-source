#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500010],pre[500010],x[500010];
long long b,yy,rr,l,r,go;
void dfs(long long now,long long time,int z){//现在坐标，方向（0左1右）
//cout<<b<<' '<<now<<' '<<time<<' '<<z<<' '<<l<<' '<<r<<endl; 
	if(time<0){
		cout<<b<<' ';
		return;
	}
	if(time==0){
		if(b>=a[now]){
			b+=a[now];
		}
		cout<<b<<' ';
		return;
	}
	while(r<n&&b>=a[r]){
		r++;
	}
	while(l>1&&b>=a[l]){
		l--;
	}
	//cout<<b<<' '<<now<<' '<<time<<' '<<z<<' '<<l<<' '<<r<<endl;
	if(z==1){
		if(now==n&&b>=a[now]){
			b+=a[now];
			cout<<b<<' ';
			return;
		}
		if(now==r&&b<a[r]&&b<a[l]){
			long long need=min(a[l],a[r]),cost=2*(x[r]-x[l]),get=2*(pre[r-1]-pre[l]);
			if(get==0){
				cout<<b<<' ';
				return;
			}
			long long cnt=min((need-b)/get,time/cost);
			time-=cnt*cost;
			b+=cnt*get;
			while(r<n&&b>=a[r]){
				r++;
			}
			while(l>1&&b>=a[l]){
				l--;
			}
		}
		if(now==r&&b<a[r]){
			dfs(now-1,time-(x[r]-x[r-1]),0);
			return;
		}
		go=upper_bound(x+1,x+n+1,x[now]+time)-x-1;
		if(go>=r){
			b+=pre[r-1]-pre[now-1];
			dfs(r,time-(x[r]-x[now]),1);
			return;
		}else{
			b+=pre[go]-pre[now-1];
			cout<<b<<' ';
			return;
		}
	}else{
		if(now==1&&b>=a[now]){
			b+=a[now];
			cout<<b<<' ';
			return;
		}
		if(now==l){
			dfs(now+1,time-(x[l+1]-x[l]),1);
			return;
		}
		go=lower_bound(x+1,x+n+1,x[now]-time)-x;
		if(go<=l){
			b+=pre[now]-pre[l];
			dfs(l,time-(x[now]-x[l]),0);
			return;
		}else{
			b+=pre[now]-pre[go-1];
			cout<<b<<' ';
			return;
		}
	}
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		cin>>b>>yy>>rr;
		r=upper_bound(x+1,x+n+1,yy)-x;
		//cout<<endl;
		l=r-1;
		rr-=(x[r]-yy);
		if(rr<0){
			cout<<b<<' ';
			continue;
		}
		if(l==0){
			l=1;
		}
		if(r==n+1||(r==1&&b<a[1])){
			cout<<b<<' ';
			continue;
		}
		dfs(r,rr,1);
	}
	cout<<endl;//<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
	fclose(stdin);
	fclose(stdout);
}
