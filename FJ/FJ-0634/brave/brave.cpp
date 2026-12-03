/*
0 1
5 6
3 1 2 5 13
-1000000000 -500000000 0 500000000 1000000000
5 999999999 1000000001
5 999999999 1000000002
5 999999999 1500000000
5 999999999 1500000001
5 999999999 1500000002
5 999999999 2000000000
*/
#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[512345],x[512345],s[512345],sum,b,y,r,fx,m,lx,ry,tp;
long long f(long long k){
	long long l=1,r=n,ans=0;
	while(l<=r){
		long long mid=l+r>>1;
		if(x[mid]>k){
			ans=mid;
			r=mid-1;
		}else{
			l=mid+1;
		}
	}return ans;
}
int main(){
	freopen("brave4.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=0;
		}for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			for(int i=1;i<=n;i++){
				s[i]=0;
			}
			sum=n;
			fx=1;
			cin>>b>>y>>r;
			m=f(y);
			lx=m-1,ry=m;
			while(r>0&&sum&&(1<=m&&m<=n)&&(a[lx]<=b||a[ry]<=b)){
				if(!(1<=m&&m<=n)) break;
				if(r<abs(x[m]-y)) break;
				if(a[m]>b){
					fx=-fx;
					r-=(x[m]-y);
					y=x[m];
					m+=fx;
				}else{
					b+=a[m];
					s[m]=1;
					sum--;
					r-=(x[m]-y);
					y=x[m];
					m+=fx;
				}
				while(s[m]){
					m+=fx;
				}
				if(fx>0) ry=m;
				else ry=lx,lx=m;
			}cout<<b<<" ";
		}cout<<"\n";
	}
	return 0;
}  
