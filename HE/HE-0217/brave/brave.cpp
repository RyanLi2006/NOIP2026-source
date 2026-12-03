#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500005],a1[500005],x[500005],b,y,r,d[2]={1,-1};
int main(){
	freopen("brave.in","r",stdoin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			for(int i=1;i<=n;i++){
				a1[i]=a[i];
			}
			cin>>b>>y>>r;
			int fx=1;
			for(int i=1;i<=n;i++){
				if(fx==1){
					r-=x[i]-y;
					y=x[i];
					if(a[i]<b){
						b+=a[i];
						a[i]=0;					
					}else{
						cout<<b<<' '; 
						break;
					}
				}
			}
		}
		
	}
	/*
T1	
#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,mx,mn,sum;
long long ans(long long x,long long y){
	long long zd=0;
	for(long long i=2;i<=sqrt(x);i++){
		long long j=x/i;
		
		if(x%i==0 && y%i==0){
			zd=max(zd,i);
			zd=max(zd,(x/i));
		}
		
	}
	if(zd==0){
		return x*y;
	}
	return zd;
}
int main(){
//	freopen("chord6.in","r",stdin);
//	freopen("chord.out","w",stdout);
//求最小的最小公倍数 
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		mx=max(a,b);
		mn=min(a,b);
		sum=mx-mn; 
		if(mn%sum!=0){
			mn=(mn/sum+1)*mn;
			mx=mn+sum;
		}
		
		cout<<mn/ans(mn,mx)*mx;
		cout<<endl;
	}
	
} */
	
} 
