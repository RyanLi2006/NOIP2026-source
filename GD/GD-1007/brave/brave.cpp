#include<bits/stdc++.h>
using namespace std;
struct pvo{
	int b;
	int y;
	long long r;
};
int c,t,n,q,a[500000],b[500000],x[500000],wz,fx;
pvo l[500000];
int rf(int m){
	int ll,r,mid;
	while(ll<=r){
		mid=ll+r/2;
		if(x[mid]<m){
			ll=mid;
		}
		else if(x[mid]>m){
			r=mid;
		}
		else if(x[mid]==m){
			return mid;
		}
	}
	if(x[ll]==m){
		return ll;
	}
	else if(x[r]==m){
		return r;
	}
	else{
		return -1;
	}
} 
void cl(){
	for(int i=0;i<500000;i++){
		b[i]=0;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int ii=0;ii<t;ii++){
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>x[i];
		}
		for(int i=0;i<q;i++){
			cin>>l[i].b>>l[i].y>>l[i].r;
		}
		for(int i=0;i<q;i++){
			fx=1;
			cl();
			for(int j=0;j<l[i].r;j++){
				l[i].y+=fx;
				wz=rf(l[i].y);
				if(wz!=-1){
					if(a[wz]<=l[i].b){
						if(b[wz]==0){
							l[i].b+=a[wz];
							b[wz]=1;
						}	
					}
					else{
						fx*=-1;
					}
				}
			}
			cout<<l[i].b<<"\n";
		}
	}
	return 0;
} 
