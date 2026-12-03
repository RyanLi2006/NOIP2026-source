#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5;
int n,q,a[N],x[N];
namespace sub1{
	void solve(){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			long long b,y,t;cin>>b>>y>>t;
			if(y>x[n]){cout<<b<<" \n"[q==0];continue;}
			int d=1,c=lower_bound(x+1,x+n+1,y)-x,l,r,cur;
			if(t<x[c]-y){cout<<b<<" \n"[q==0];continue;}
			t-=x[c]-y;
			if(b<a[c]){
				d=0;
				if(c==1||b<a[c-1]||t<x[c]-x[c-1]){cout<<b<<" \n"[q==0];continue;}
				else t-=x[c]-x[c-1],b+=a[c-1],l=r=cur=c-1;
			}
			else b+=a[c],l=r=cur=c;
			while(t){
//				cerr<<t<<' '<<b<<' '<<cur<<'\n';
				if(b<a[l-1]&&b<a[r+1])break;
				if(d){
					if(r+1>n||t<x[r+1]-x[cur])break;
					t-=x[r+1]-x[cur],cur=r+1;
					if(b>=a[r+1])b+=a[r+1],r++;
					else d=0;
				}else{
					if(l-1<1||t<x[cur]-x[l-1])break;
					t-=x[cur]-x[l-1],cur=l-1;
					if(b>=a[l-1])b+=a[l-1],l--,cur=l;
					else d=1;
				}
			}
			cout<<b<<" \n"[q==0];
		}
	}
}
long long sum[N],p[N],mp[N];
namespace subC{
	void solve(){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i],p[i]=a[i]-sum[i-1];
			mp[i]=max(mp[i-1],p[i]);
		}
		while(q--){
			long long b,y,t;cin>>b>>y>>t;
			if(t<x[1]-y||b<a[1]){cout<<b<<" \n"[q==0];continue;}
			int l=1,r=n;
			while(l<r){
				int mid=(l+r+1)>>1;
				if(mp[mid]<=b)l=mid;
				else r=mid-1;
			}
			if(t<x[l]-y){
				cout<<b+sum[upper_bound(x+1,x+n+1,y+t)-x-1]<<" \n"[q==0];
			}else{
				cout<<b+sum[l]<<" \n"[q==0];
			}
		}
	}
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0);cout.tie(0);
//	system("fc brave.out brave7.ans");return 0;
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	int _,T;cin>>_>>T;
	while(T--){
		if(15<=_&&_<=17)subC::solve();
		else sub1::solve();
//		subC::solve();
	}
}
/*
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/
