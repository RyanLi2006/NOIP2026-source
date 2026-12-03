//SN-0158 田浩钰 西安高新一中沣东中学 
#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[600005],a1[600005],x[600005],d=0,b,y,r,p;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t>0){
		t--;
		d=0;
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
		}
		for(long long i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q>0){
			q--;
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<" ";
				break;
			}
			int left=1,right=n;
			while(left<right){
				int mid=left+(right-left)/2;
				if(x[mid]>=y){
					right=mid;
				}
				else{
					left=mid;
				}
			}
			p=right;
			while(r>0){
				if(d==0){
					r=r-(x[p]-y);
					y=x[p];
				}
				else{
					r=r-(y-x[p]);
					y=x[p];
				}
				if(r<0){
					break;
				}
				if(b>=a[p]){
					b=b+a[p];
					a[p]=0;
				}
				else{
					d=1;
				}
				if(d==0){
					p++;
				}
				else{
					p--;
				}
				if(p>n){
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
}
