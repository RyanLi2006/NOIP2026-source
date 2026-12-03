#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int t,p;
}a[500001];
int n,q,ans[500001];
int check(int x){
	int l=1,r=n;
	while(l<=r){
		int mid=(l+r)/2;
		if(a[mid].p<x)l=mid+1;
		else r=mid-1;
	}
	return r;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].t;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].p;
		}
		for(int i=1;i<=q;i++){
			int b,y,r,op=1;
			cin>>b>>y>>r;
			int ll=check(y);
			int rr=ll+1;
			if(ll==n){
				ans[i]=b;
				continue;
			}
			while(r>=0){
				if(b<a[ll].t&&b<a[rr].t)break;
				if(op==1){
					if(a[rr].p-y>r)break;
					r-=(a[rr].p-y);
					y=a[rr].p;
					if(a[rr].t<=b){
						b+=a[rr].t;
						if(rr==n)break;
						rr++;
					}
					else op=0;
				}
				else{
					if(y-a[ll].p>r)break;
					r-=(y-a[ll].p);
					y=a[ll].p;
					if(a[ll].t<=b){
						b+=a[ll].t;
						if(ll==1)break;
						ll--;
					}
					else op=1;
				}
			}
			ans[i]=b;
		}
		for(int i=1;i<=q;i++){
			cout<<ans[i]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
