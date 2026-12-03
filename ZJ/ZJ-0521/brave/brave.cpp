#include<bits/stdc++.h>
using namespace std;
long long c,t,a[600005],x[600005],dead[600005],fail[600005],n,q;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while (t--){
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
		}
		for(long long i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			long long b,y,r,fx=1,ny;
			cin>>b>>y>>r;
			memset(dead,0,sizeof(dead));
			memset(fail,0,sizeof(fail));
			long long le=1,ri=n;
			while(le<=ri){
				long long mid=(le+ri)/2;
				if(x[mid]<y) le=mid+1;
				if(x[mid]>y) ri=mid-1;
			}
			ny=ri;
			while(r){
				do{
					ny+=fx;
				}while(dead[ny]==1 && 0<ny<=n);
				if(fail[ny]&&fail[ny-fx]){
					break;
				}
				if(ny>n||ny<=0) break;
				r-=abs(x[ny]-y);
				if(r<0) break;
				y=x[ny];
				b-=a[ny];
				if(b<0){
					b+=a[ny];
					fx=0-fx;
					y+=fx;
					fail[ny]=1;
				}
				else{
					dead[ny]=1;
					fail[ny]=0;
					b+=2*a[ny];
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
0 1
6 2
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
4 5 1000000000000000
*/
