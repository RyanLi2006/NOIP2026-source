//SN-0175 高嘉祺 陕西省西安中学 

#include<bits/stdc++.h>
using namespace std;


int c,t; 

long long fc[500005];
long long sit[500005];
long long prt[500005];

void ask(){
	
//	memset(fc,sizeof fc,0);
//	memset(sit,sizeof sit,0);
//	memset(prt,sizeof prt,0);
	long long n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>fc[i];
	for(int i=1;i<=n;i++) cin>>sit[i];
	sit[0]=sit[1];

	for(int i=1;i<=n;i++){
		prt[i]=sit[i]-sit[i-1];
//		cout<<prt[i]<<" ";
	}
//	cout<<endl;
	
	for(int i=1;i<=q;i++){
		long long b,y,r;
		cin>>b>>y>>r;
		
		long long t=lower_bound(sit+1,sit+1+n,y)-sit;
		
		
		long long k=sit[t]-y;
		int step=1;
		long long last=0;
		while(k<=r){
//			cout<<t<<" "<<b<<" ";
			if(t<1 || t>n) break;
			
			if(b<fc[t] && b<fc[t+1] && step==1) break;
			else if(b<fc[t] && b<fc[t-1] && step==-1) break;
			
			
			last=b;
			
			if(b>=fc[t]){
				b+=fc[t];
				t+=step;
				if(t<=n) k+=prt[t+1];
				else break;
			}
			else {
				step=-1;
				t+=step;
				if(t>=1) k+=prt[t];
				
				
			}
//			cout<<b<<endl;
		}
//		cout<<endl;
		if(k==r)
			cout<<b<<" ";
		else cout<<b<<" ";
		
		
	}
	cout<<endl;
}


int main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		ask();
	}
	
//	ask();
	
	return 0;
}
