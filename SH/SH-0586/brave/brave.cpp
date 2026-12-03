#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500005],x[500005],tmp[500005],b,y,r,f;
bool solve(){
	if((f==1&&y>x[n])||(f==-1&&y<x[1])) return 1;
	int l=1,r=n,ans=0,ll,rr;
	while(l<=r){
		int mid=(l+r)/2;
		if(x[mid]>y) rr=mid,r=mid-1;
		else if(x[mid]<y) ll=mid,l=mid+1;
		else{
			ans=mid;
			break;
		}
	}
	if(ans==0&&a[ll]>b&&a[rr]>b) return 1;
	if(a[ans]==0){
		y+=f;
		return 0;
	}
	if(a[ans]>b) f=-f;
	else{
		b+=a[ans];
		a[ans]=0;
	}
	y+=f;
	return 0;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			tmp[i]=a[i];
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			f=1;
			while(r--){
				if(solve()) break;
			}
			solve();
			cout<<b<<" ";
			for(int i=1;i<=n;i++) a[i]=tmp[i];
		}
		cout<<"\n";
	}
	return 0;
}
