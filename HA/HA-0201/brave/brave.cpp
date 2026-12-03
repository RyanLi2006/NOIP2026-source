#include<bits/stdc++.h>
using namespace std;
long long c,t,xb[500009],zd[500009];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long n,q,qs;
		bool o[500009];
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
//			cout<<i<<endl;
			cin>>zd[i];	
		} 
		
		for(long long i=1;i<=n;i++){
			cin>>xb[i];
		}
		while(q--){
			memset(o,0,sizeof(o));
			long long b,y,r,f=1;
			cin>>b>>y>>r;
			long long jl=1e18;
			for(long long i=1;i<=n;i++){
				if(y<=xb[i]&&abs(xb[i]-y)<jl){
					jl=abs(xb[i]-y);
					qs=i;
				}
			}
			if(qs==y){
				if(b>=zd[qs]){
					b+=zd[qs];
					o[qs]=1;
					qs++;
					
				}else f=-f,qs--;
			}
			int sb=0;//Ê§°Ü´ÎÊý 
			while(r>0){
				if(sb>4) break;
				if(jl==1e18) break;
//				cout<<b<<" "<<r<<" "<<qs<<" "<<f<<endl;
				while(o[qs]==1){
					if(f>0) qs++;
					else qs--;
				}
				if(qs>n||qs<1) r=0;
				if(f>0){
					r-=abs(xb[qs]-y);
					if(r>=0){	
						if(b>=zd[qs]){
							b+=zd[qs];
							o[qs]=1;
							y=xb[qs]; 
							qs++,sb=0;
						}else f=-f,y=xb[qs],qs--,sb++;
					}else break;
				}else{
					r-=abs(xb[qs]-y);
					if(r>=0){
						if(b>=zd[qs]){
							b+=zd[qs];
							o[qs]=1;
							y=xb[qs];
							qs--,sb=0;
						}else f=-f,y=xb[qs],qs++,sb++;
					}else break;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
} 

