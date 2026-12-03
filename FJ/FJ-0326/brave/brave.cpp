#include<bits/stdc++.h>
using namespace std;
long long a[500005],x[500005],b[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		long long n,q;
		long long k,y,r;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++){
			cin>>x[i];
			b[i]=x[i]-x[i-1];
		}for(int i=1;i<=q;i++){
			cin>>k>>y>>r;
			if(y<x[1]){
				long long p=x[1]-y,tot=1;
				while(tot<=n){
					if(r-p>=0)r-=p;
					else break;
					if(k<a[tot])break;
					else k+=a[tot];
					tot++;
				}cout<<k<<" ";
			}else{
				if(y>x[n]){
					cout<<k<<" ";	
				}else{
					long long ll=1,rr=n,mid=(1+n)/2,s=0;
					while(rr>ll){
						if(x[ll]<y&&x[rr]>y){
							s=rr;
							break;
						}if(y>x[mid])ll=mid+1;
						else if(y<x[mid])rr=mid;
						mid=(ll+rr)/2;
					}while(s>0&&s<=n){
						if(r-abs(x[s]-y)>=0)r-=abs(x[s]-y);
						else break;
						if(a[s]<k)k+=a[s],y=x[s],s++;
						else y=x[s],s--;
					}cout<<k<<" ";
				}
			}
		}cout<<"\n";
	}
	return 0;
} 
