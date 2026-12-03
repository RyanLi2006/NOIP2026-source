#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500005],x[500005],flag[500005];
long long b,y,r;
//int read(){ //为什么我打出来是慢读慢写QAQ 
//	int f=1,x=0;
//	char ch=getchar();
//	if(ch=='-'){
//		f=-1;
//		ch=getchar();
//	}
//	while(ch>='0'&&ch<='9'){
//		x=x*10+(ch-48);
//		ch=getchar();
//	}
//	return x*f;
//}
int erfen(int left,int right,long long y){
	int mid=(left+right)/2;
	while(left!=right){
		if(y<x[mid]) right=mid;
		else left=mid+1;
		mid=(left+right)/2;
	}
	return right;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c;
	cin>>t;
	for(int i=1;i<=t;i++){
		cin>>n;
		cin>>q;
		for(int j=1;j<=n;j++) cin>>a[j];
		for(int j=1;j<=n;j++) cin>>x[j];
		for(int j=1;j<=q;j++){
			cin>>b>>y>>r;
			int ri=erfen(1,n,y);
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			int le=ri-1;
			int fx=1;
			if(r<x[ri]-y){
				cout<<b<<" ";
				continue;
			}
			r-=x[ri]-y;
			while(true){
				if(fx==1){
					if(a[ri]<=b){
						b+=a[ri];
						if(ri==n){
							cout<<b<<" ";
							break;
						}
						if(x[ri+1]-x[ri]>r){
							cout<<b<<" ";
							break;
						}
						r-=x[ri+1]-x[ri];
						ri++;
					}else{
						if(b<a[ri]&&b<a[le]){
							cout<<b<<" ";
							break;
						}
						fx=0;
						if(x[ri]-x[le]>r){
							cout<<b<<" ";
							break;
						}
						r-=x[ri]-x[le];
					}
				}else{
					if(le==0){
						cout<<b<<" ";
						break;
					}
					if(a[le]<=b){
						b+=a[le];
						if(le==1){
							cout<<b<<" ";
							break;
						}
						if(x[le]-x[le-1]>r){
							cout<<b<<" ";
							break;
						}
						r-=x[le]-x[le-1];						
						le--;
					}else{
						if(b<a[ri]&&b<a[le]){
							cout<<b<<" ";
							break;
						}
						fx=1;
						if(x[ri]-x[le]>r){
							cout<<b<<" ";
							break;
						}
						r-=x[ri]-x[le];
					}
				}
			}
		}
		cout<<endl;	
	}
	return 0;
}
