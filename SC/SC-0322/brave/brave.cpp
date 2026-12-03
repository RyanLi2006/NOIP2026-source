#include<bits/stdc++.h>
using namespace std;
long long int c,t,n,q,a[500005],x[500005],b,y,r,l=1,h,s,di=1;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int k=1;k<=t;k++){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			di=1;
			long long int mid;
			l=1;
			h=n;
			if(y<x[l]){
				s=1;
			}else{
				if(y>x[h]){
					s=n+1;
				}else{
					while(l<h){
						mid=(l+h)/2;
						if((h-l)==1){
							s=h;
							break;
						}
						if(y<x[mid]){
							h=mid;
						}
						if(y>x[mid]){
							l=mid;
						}
					}
				}
			}
			l=s;
			h=s;
			while(r){
				//cout<<"--------"<<h<<endl;
				if(h>n||l<1){
					break;
				}
				if(di==1){
				//cout<<"--------r="<<r<<endl;
					r=r-(x[h]-y)*di;
					if(r<0){
						break;
					}
					y=x[h];
					if(b>=a[h]){
						b+=a[h];
						h++;
					}else{
						di=di*(-1);
						if(l==s){
							l--;
						}
						if(a[h]>b&&a[l]>b){
							break;
						}
					}
				}else{
					r=r-(x[l]-y)*di;
					if(r<0){
						break;
					}
					y=x[l];
					if(b>=a[l]){
						//cout<<"--------r="<<r<<endl;
						b+=a[l];
						l--;
					}else{
						di=di*(-1);
						if(a[h]>b&&a[l]>b){
							break;
						}
					}
				}
			}
			cout<<b<<" ";
			//cout<<b<<endl;
		}
		cout<<endl;
	}
	return 0;
}/*
  0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
*/