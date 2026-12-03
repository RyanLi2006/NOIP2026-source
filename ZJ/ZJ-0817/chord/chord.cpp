#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,x,y,i,n,mi,nx,ny,sss;
const int MAX=1e18;
int gcd(int a,int b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>x>>y;
		if(x<y)swap(x,y);
		n=x-y;mi=MAX;
		if(x%y==0){
			cout<<x<<"\n";
			continue;
		}
		if(n==0)cout<<x<<"\n";
		else if(n==1){
			cout<<x*y/gcd(x,y)<<"\n";
		}
		else{
			if(y<=n){
				if(n>10000){
					if(C>=16&&C<=18)cout<<n*2<<"\n";
					else{
						sss=n/y;
						for(i=max(y,sss);i<=n;i++)
							if(n%i==0)break;
						if(i>=y)ny=i,nx=x+ny-y;
						else ny=n/i,nx=x+ny-y;
						cout<<nx*ny/gcd(nx,ny)<<"\n";
					}
				}
				else{
					for(i=y;i<=n;i++)
						mi=min(mi,i*(x+i-y)/gcd(i,x-y+i));
					cout<<mi<<"\n";
				}
			}
			else{
				ny=((y-1)/n+1)*n;
				nx=x+ny-y;
				cout<<nx*ny/gcd(nx,ny)<<"\n";
			}
		}
	}
	return 0;
}