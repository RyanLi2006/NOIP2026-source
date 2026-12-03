#include<iostream>
#include<algorithm>
#include<cstring>
#include<cmath>
#include<cstdio>
using namespace std;
const long long N=6e5+10;
long long c,t,n;
long long a[N],x[N];
long long erfen(long long X){
	long long l=0,r=n+1;
	while(l+1!=r){
		long long mid=l+r>>1;
		if(x[mid]<=X){
			l=mid;
		}
		else{
			r=mid;
		}
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long q;
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
		}
		for(long long i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			long long b,y,r;
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<" ";
				break;
			}
			bool fx=true;
			long long l_m=erfen(y);
			long long r_m=l_m+1;
			long long l_forward=0;
			long long r_forward=0;
			bool l_flag=false;
			bool r_flag=false;
			bool l_reflag=false;
			bool r_reflag=false;
			while(r>0){
				if(l_reflag && r_reflag){
					break;
				}
				if(fx){
					long long ne=r_m+r_forward;
					if(ne>n){
						break;
					}
					if(x[ne]-y<=r){
						r-=(x[ne]-y);
						y=x[ne];
						if(b>=a[ne]){
							r_forward++;
							r_flag=false;
							r_reflag=false;
							b+=a[ne];
						}
						else{
							if(r_flag){
								r_reflag=true;
							}
							else{
								r_flag=true;
							}
							fx=!fx;
						}
					}
					else{
						break;					
					}
				}
				else{
					long long ne=l_m-l_forward;
					if(ne<1){
						break;
					}
					if(y-x[ne]<=r){
						r-=(y-x[ne]);
						y=x[ne];
						if(b>=a[ne]){
							l_forward++;
							l_flag=false;
							l_reflag=false;
							b+=a[ne];
						}
						else{
							if(l_flag){
								l_reflag=true;
							}
							else{
								l_flag=true;
							}
							fx=!fx;
						}
					}
					else{
						break;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
