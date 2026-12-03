#include<bits/stdc++.h>
using namespace std;
#define inf 1000000000000000005
long long c,t;
long long x,y;
long long f(long long a,long long b){
	if(a==b) return a;
	if(a<b) swap(a,b);
	if(b==0) return a;
	return f(b,a%b);
}
long long mn(long long a,long long b){
	if(a<b) return a;
	return b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin>>c>>t;
	if(1<=c&&c<=9){
		while(t--){
			cin>>x>>y;
			if(x==y) cout<<x<<endl;
			else if(x==1) cout<<y<<endl;
			else if(y==1) cout<<x<<endl;
			else{
				long long minn=inf;
				if(x>y) swap(x,y);
				for(long long i=0;i<=y-x;i++){
					long long t=f(x+i,y+i);
					minn=mn(minn,(x+i)*(y+i)/t);
				}
				cout<<minn<<endl;				
			}
		}
	}
	else if(10<=c&&c<=12){
		while(t--){
			cin>>x>>y;
			cout<<x*y<<endl;
		} 
	}
	else{
		while(t--){
			cin>>x>>y;
			if(x>y) swap(x,y);
			if(x==y) cout<<x<<endl;
			else if(y%x==0) cout<<y<<endl;
			else{
				long long kk=y-x,k;
				if(x>=kk){
					if(x%kk==0) k=(x/kk)*kk; 
					else k=(x/kk)*kk+kk; 
					y+=k-x;
					x=k;
					cout<<x*y/f(x,y)<<endl;					
				}
				else{
					if(kk%x==0) cout<<x*y/f(x,y)<<endl;
					else{
						long long z=kk/x;
						for(long long i=z;i>=2;i--){
							if(kk%z==0&&kk/z>=x) kk/=z;
						}
						if(x%kk==0) k=(x/kk)*kk; 
						else k=(x/kk)*kk+kk; 
						y+=k-x;
						x=k;
						cout<<x*y/f(x,y)<<endl;	
					}
				}
			}
		}
	}
	return 0;
}
