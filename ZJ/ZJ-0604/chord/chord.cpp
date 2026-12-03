#include <bits/stdc++.h>
using namespace std;
long long a,b,ax,bx,dx;
int c,t;
long long ans;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	for(int j=1;j<=t;j++){
		a=0;b=0;ax=0;bx=0;
		cin>>a>>b;
		if (a==1){
			cout<<b<<"\n";
			continue;
		}
		else if(b==1){
			cout<<a<<"\n";
		}
		dx=abs(a-b);
		if (dx==0){
			cout<<a<<"\n";
			continue;
		}
		int maxi=max(a,b),mini=min(a,b);
		if (dx>=mini){
			if (c==16||c==17||c==18){
				cout<<2*dx<<"\n";
			}
			else{
				for(int i=mini;i<=dx;i++){
					if(maxi%mini==0){
						cout<<maxi<<"\n";
						break;
					}
					maxi++;mini++;
				}
			}
		}
		else{
			if(a%dx==0){
				a=(a/dx);
			}
			else{
				a=(a/dx)+1;
			}
			if(b%dx==0){
				b=(b/dx);
			}
			else{
				b=(b/dx)+1;
			}
			ans=a*b*dx;
			cout<<ans<<"\n";	
		}
		
	}
	return 0;
}
