#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,s,a[500005],x[500005],b,y,r,d[500005],f[500005];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			d[i]=d[i-1]+a[i];
			f[i]=0;
		}
		for(int i=1;i<=n;i++){
			cin>>x[i]; 
		}
		if(c>=15&&c<=17){
			for(int i=1;i<=n;i++){
				f[i]=max(f[i-1],a[i]-d[i-1]);
			}
			while(q--){
				cin>>b>>y>>r;
				s=lower_bound(x+1,x+n+1,y+r)-x;
				if(s<=n){
					if(x[s]-y>r) s--;
				}
				else s--;
				int h=upper_bound(f+1,f+s+1,b)-f;
				if(h<=s){
					if(f[h]>b) h--;
				}
				else h--;
				cout<<b+d[h]<<' ';
			}
			cout<<'\n';
			continue;
		}
		while(q--){
			cin>>b>>y>>r;
			s=1;
			int j=lower_bound(x+1,x+n+1,y)-x,i=j-1;
			while(r){
				if(b<a[j]&&b<a[i]) break;
				if(s){
					if(j==n+1) break;
					if(r<x[j]-y) break;
					r-=x[j]-y;
					y=x[j];
					if(a[j]<=b){
						b+=a[j];
						j++;
					}
					else s=0;
				}
				else{
					if(i==0) break;
					if(r<y-x[i]) break;
					r-=y-x[i];
					y=x[i];
					if(a[i]<=b){
						b+=a[i];
						i--;
					}
					else s=1;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	
	return 0;
}
