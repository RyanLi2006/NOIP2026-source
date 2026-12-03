#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,n,q,a[500005],x[500005],qsum;
int lid(int y,int l,int r){
	int sum=0;
	while(l<=r){
		int mid=(l+r)/2;
//		cout<<l<<" "<<mid<<" "<<r<<" "<<sum<<endl;
//		cout<<x[mid]<<endl;
		if(x[mid]>y){
			sum=mid;r=mid-1;
		}else{
			l=mid+1;
		}
	}
	return sum;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;qsum=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		x[0]=-1e18;x[n+1]=1e18;
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;qsum=0;
			int id=lid(y,0,n+1);
			int op=1,zhi=id;id--;int ny=y;
			if(abs(x[zhi]-ny)>r){
				cout<<b<<" ";continue;
			}
			r-=abs(x[zhi]-ny);
			ny=x[id];int bb1=0,bb2=0;
//			cout<<zhi<<" "<<id<<" "<<r<<" "<<endl;
			while(r>=0){
//				cout<<a[zhi]<<" "<<b+qsum<<" "<<r<<endl;
				if(a[zhi]>b+qsum){
					if(abs(x[zhi]-ny)>r)break;
					r-=(abs(x[zhi]-ny));
					int k=id;
					id=zhi;
					zhi=k;
					ny=x[id];
					if(op==1)bb1=1;
					if(op==-1)bb2=1;
					if(bb1&&bb2)break;
					if(op==1)op=-1;
					else op=1;
				}else{
					if(op==1)bb1=0;
					if(op==-1)bb2=0;
					qsum+=a[zhi];
					if(abs(x[zhi]-x[zhi+op])>r)break;
					r-=abs(x[zhi]-x[zhi+op]);
					zhi+=op;
				}
			}
			cout<<b+qsum<<" ";
		}cout<<"\n";
	}
	return 0;
} 
