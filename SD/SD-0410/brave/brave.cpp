#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,n,q,v[500005],x[500005],qz[500005],qzh[500005],l,r,b,y,t;
char way;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>v[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		if(C>=15&&C<=17){
			int pos=0;
			for(int i=1;i<=n;i++){
				qzh[i]=qzh[i-1]+v[i];
				if(qzh[i-1]<=v[i]) qz[i]=max(qz[i-1],v[i]-qzh[i-1]);
				else qz[i]=qz[i-1];
			}
			while(q--){
				cin>>b>>y>>t;
				int zb=y+t,d1=upper_bound(qz+1,qz+n+1,b)-qz-1,d2=upper_bound(x+1,x+n+1,zb)-x-1;
				int mn=min(d1,d2);
				cout<<b+qzh[mn]<<' ';
			}
			cout<<'\n';
			continue;
		}
		while(q--){
			cin>>b>>y>>t;
			r=lower_bound(x+1,x+n+1,y)-x,l=r-1,way='+',v[n+1]=0;
			while(t){
				if(way=='+'&&r==n+1||way=='-'&&l==0) break;
				if(v[l]>b&&v[r]>b) break;
				if(way=='+'&&x[r]-y>t||way=='-'&&y-x[l]>t) break;
				if(way=='+'){
					if(b>=v[r]) b+=v[r],t-=x[r]-y,y=x[r],r++;
					else way='-',t-=x[r]-y,y=x[r];
				}
				else if(way=='-'){
					if(b>=v[l]) b+=v[l],t-=y-x[l],y=x[l],l--;
					else way='+',t-=y-x[l],y=x[l];
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
