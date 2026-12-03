#include <bits/stdc++.h>
using namespace std;
long long c,t,a[500001],X[500001],n,q,b,Y,r,fx=1,pb=0;
long long sum[500001],mx=0,c17a[500001],c17b[500001];
bool B[500001];
set<int> st;
long long jdz(long long x){
	if(x<0){
		return -x;
	}else{
		return x;
	}
}
int main(){
	/*st.insert(1);
	st.insert(2);
	st.insert(3);
	st.erase(2);
	cout<<st.size();
	cout<<*st.upper_bound(1);*/
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int xi;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		mx=-1e9;
		for(int i=0;i<n;i++){
			cin>>a[i];
			mx=max(mx,a[i]);
			B[i]=0;
			c17a[i]=0,c17b[i]=0;
		}
		for(int i=0;i<n;i++){
			cin>>X[i];
		}
		sum[0]=a[0];
		for(int i=1;i<n;i++){
			sum[i]=sum[i-1]+a[i];
		}
		if(c>=15 && c<=17){
			long long tt=0;
			for(int i=0;i<n;i++){
				if(tt>=a[i]){
					c17a[i]=c17a[i-1];
				}else {
					c17a[i]=a[i]-tt;
				}
				tt+=a[i];
				//cout<<c17a[i]<<"  ";
				c17b[i]=tt;
			}
			
			while(q--){
				//cout<<'k';
				cin>>b>>Y>>r;
				r-=X[0]-Y;
				if(r>=0){
					tt=upper_bound(X,X+n,X[0]+r)-X-1;
					//cout<<upper_bound(X,X+n,X[0]+r)-X-1<<"  "<<upper_bound(c17a,c17a+n,b)-c17a-1<<"        ";
					tt=min(tt,upper_bound(c17a,c17a+n,b)-c17a-1);
					cout<<b+sum[tt]<<' ';
				}
			}
			cout<<"\n";
			continue;
		}
		while(q--){
			int mxi=0,mni=n-1;
			pb=0;
			fx=1;
			cin>>b>>Y>>r;
			xi=lower_bound(X,X+n,Y)-X;
			if(xi==n){
				cout<<1<<' ';
				continue;
			}
			r-=jdz(X[xi]-Y);
			while(r>=0 && pb<2){
				if(r>=0 && !B[xi]){
					if(a[xi]<=b){
						B[xi]=1;
						mxi=max(mxi,xi);
						mni=min(mni,xi);
						b+=a[xi];
						if(b>=mx){
							//cout<<"kk";
							if(fx==1){
								//cout<<"A";
								b+=sum[(upper_bound(X,X+n,X[xi]+r)-X-1)]-sum[xi];
							}else {
								//cout<<"B";
								if((lower_bound(X,X+n,X[xi]-r)-X)==0){
									b+=sum[xi-1];
								}else {
									b+=sum[xi-1]-sum[(lower_bound(X,X+n,X[xi]-r)-X)-1];
								}
								
							}
							break;
						}
						pb=0;
						//cout<<"A";
					}else{
						fx*=-1;
						pb++;
						//cout<<"B";
					}
					
				}
				//cout<<"xi: "<<xi<<' '<<b<<' '<<r<<"  \n";
				r-=jdz(X[xi+fx]-X[xi]);
				xi+=fx;
				if(xi>=n || xi<0){
					break;
				}
				//cout<<xi<<"\n";
			}
			cout<<b<<' ';
			for(int i=mni;i<=mxi;i++){
				B[i]=0;
			}
		}
		cout<<"\n";
	}
	return 0; 
}
/*
17 1
2 2
1 3
1 2
1 0 3
2 0 3
*/



