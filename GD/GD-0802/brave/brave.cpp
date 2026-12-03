#include<bits/stdc++.h>
using namespace std;
long long x[500020];
long long a[500020];
long long qzh[500020];
long long first[500020];
int C,T;
int n,q;
long long b,y,r;
long long L,R,mid;
long long check1(){
	long long far=y+r;
	if(far<x[0]){
		return -1;
	}
	L=0;
	if(far>x[n-1]){
		return n-1;
	}
	R=n-1;
	while(R-L>1){
		mid=(L+R)/2;
		if(x[mid]<=far){
			L=mid;
		}
		else{
			R=mid;
		}
	}
	return L;
}
long long check2(){
	if(b<first[0]){
		return -1;
	}
	if(b>first[n-1]){
		return n-1;
	}
	L=0;
	R=n-1;
	while(R-L>1){
		mid=(L+R)/2;
		if(first[mid]<=b){
			L=mid;
		}
		else{
			R=mid;
		}
	}
	return L;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	if(C==15 or C==16 or C==17){
		for(int I=0;I<T;I++){
			cin>>n>>q;
			for(int i=0;i<n;i++){
				cin>>a[i];
			}
			for(int i=0;i<n;i++){
				cin>>x[i];
			}
			qzh[0]=a[0];
			for(int i=1;i<n;i++){
				qzh[i]=qzh[i-1]+a[i];
			}
			first[0]=a[0];
			for(int i=1;i<n;i++){
				first[i]=max(a[i]-qzh[i-1],first[i-1]);
			}
			for(int i=0;i<q;i++){
				cin>>b>>y>>r;
				long long farthest=min(check1(),check2());
				if(farthest==-1){
					cout<<b<<" ";
				}
				else{
					cout<<b+qzh[farthest]<<" ";
				}
			}
			cout<<endl;
		}
		return 0;
	} 
	for(int I=0;I<T;I++){
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>x[i];
		}
		for(int i=0;i<q;i++){
			cin>>b>>y>>r;
			L=0;
			R=n-1;
			if(y<x[0]){
				L=-1;
				R=0;
			}
			if(y>x[n-1]){
				L=n-1;
				R=n;
			}
			while(R-L>1){
				mid=(L+R)/2;
				if(x[mid]<y){
					L=mid;
				}
				else{
					R=mid;
				}
			}
			bool face=1;
			int fail=0;
			while(r>=0 and fail<2){
				if(face==1){
					if(R>=n){
						break;
					}
					r-=(x[R]-y);
					if(r<0){
						break;
					}
					y=x[R];
					if(b>=a[R]){
						b+=a[R];
						R++;
						fail=0;
					}
					else{
						face=0;
						fail++;
					}
				}
				if(face==0){
					if(L<0){
						break;
					}
					r-=(y-x[L]);
					if(r<0){
						break;
					}
					y=x[L];
					if(b>=a[L]){
						b+=a[L];
						L--;
						fail=0;
					}
					else{
						face=1;
						fail++;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	cout.flush();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
