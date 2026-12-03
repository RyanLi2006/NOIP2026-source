#include<bits/stdc++.h>
using namespace std;
long long c,t;
int main(){
	cin.tie(0);
	ios::sync_with_stdio(false);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long n,q;
		cin>>n>>q;
		long long a[n+10];
		long long x[n+10];
		for(long long i=0;i<n;i++){
			cin>>a[i];
		}
		for(long long i=0;i<n;i++){
			cin>>x[i];
		}
		while(q--){
			long long b,y,r;
			int flag=0;
			cin>>b>>y>>r;
			if(y>x[n-1]){
				cout<<b<<" ";
				continue;
			}
			long long temp=r,step=y;
			long long ws=lower_bound(x,x+n,y)-x;
			long long ls=ws;
			while(r>0 && flag!=2 && x[ls]<=x[n-1]){
				long long cj=abs(x[ls]-step);
				if(cj<=r){
					r-=cj;
					if(b>=a[ls]){
						b+=a[ls];
						step=x[ls];
						if(flag==0){
							if((ls+1)>(n-1)){
								break;
							}
							ls+=1;
						}
						else if(flag==1){
							if((ls+1)<0){
								break;
							}
							ls-=1;
						}
					}
					else{
						if(flag==1){
							break;
						}
						else{
							flag=1;
							ls=ws-1;
							step=y;
							r=2*r-temp;
						}
					}
				} 
				else{
					break;
				}
			}
			cout<<b<<" "; 
		}
		cout<<endl;
	}
	return 0;
}
