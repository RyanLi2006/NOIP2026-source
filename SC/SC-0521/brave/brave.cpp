#include<bits/stdc++.h>
using namespace std;
long long n,q;
int a[500005];
int x[500005];
int c;
long long qz[500005],qzm[500005];
void ddd(){
	while(q--){
		long long sl;
		int l,r,d=1;
		long long t,st;
		cin>>sl>>st>>t;
		r=lower_bound(x+1,x+1+n,st)-x;
		l=r-1;
		t-=x[r]-st;
		while((l>0||d!=0)&&(r<=n||d!=1)){
			if(t<0)break;
			if(a[r]>sl&&a[l]>sl)break;
			if(d==1){
				if(a[r]<=sl){
					sl+=a[r];
					t-=x[r+1]-x[r];
					r++;
				}else{
					t-=x[r]-x[l];
					d=0;
				}
			}else{
				if(a[l]<=sl){
					sl+=a[l];
					t-=x[l]-x[l-1];
					l--;
				}else{
					t-=x[r]-x[l];
					d=1;
				} 
			}
		}
		cout<<sl;
		if(q>0)cout<<' ';
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin>>c;
	cin>>t;
	for(int dd=1;dd<=t;dd++){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if(c>=15&&c<=17){
			qz[0]=qzm[0]=0;
			for(int i=1;i<=n;i++){
				qz[i]=qz[i-1]+a[i];
				qzm[i]=max(qzm[i-1],a[i]-qz[i-1]);
			}
			while(q--){
				long long b,tt,y;
				cin>>b>>y>>tt;
				tt+=y;
				long long dd=upper_bound(x+1,x+1+n,tt)-x-1;
				long long l=1,r=n,ans=0;
				while(l<=r){
					int mid=(l+r)/2;
					if(qzm[mid]<=b){
						l=mid+1;
						ans=mid;
					}else{
						r=mid-1;
					}
				}
				dd=min(dd,ans);
				cout<<b+qz[dd];
				if(q>0)cout<<' ';
			}
			cout<<'\n';
			continue;
		}
		ddd();
		cout<<'\n';
	}
	return 0; 
}