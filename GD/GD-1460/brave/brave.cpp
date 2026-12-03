#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,m,ans,t;
int a[1000001],x[1000001],h[1000001],pe[1000001];
void sov(){
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) pe[i]=a[i]+pe[i-1];
		for(int i=1;i<=n;i++) h[i]=max(a[i]-pe[i-1],h[i-1]);
		for(int k=1;k<=q;k++){
			int b,y,ti;
			cin>>b>>y>>ti;
			int l1=upper_bound(x+1,x+1+n,y+ti)-x;
			int l2=upper_bound(h+1,h+1+n,b)-h;
			l1--,l2--;
			b+=pe[min(l1,l2)];
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	exit(0);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int C;
	cin>>C>>t;
	if(C>=15&&C<=17) sov();
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int k=1;k<=q;k++){
			int b,y,ti;
			cin>>b>>y>>ti;
			int bj=0,l=y,r=y,f=1,op=0,wz=y;
			l=lower_bound(x+1,x+1+n,y)-x;
			r=l-1;
			while(1){
				if(bj==2||(l==1&&r==n)) break;
				if(f==1){
					if(r==n) break;
					ti-=abs(x[r+1]-wz);
					wz=x[r+1];
					if(ti<0) break;
					if(a[r+1]>b) bj++,f=0;
					else b+=a[r+1],r++,bj=0;
				}
				if(f==0){
					if(l==1) break;
					ti-=abs(x[l-1]-wz);
					wz=x[l-1];
					if(ti<0) break;
					if(a[l-1]>b) bj++,f=1;
					else b+=a[l-1],l--,bj=0;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
