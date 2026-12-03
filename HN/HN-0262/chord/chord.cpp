#include<bits/stdc++.h>
using namespace std;
long long bei(long n,long m){
	long long y=m,x,a,b;
	a=n,b=m;
	while(y!=0){
		x=y;
		y=n%m;
		n=m;m=y;
	}
	return a*b/x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b,x,y,ch;
		cin>>a>>b;
		x=max(a,b);y=min(a,b);
		ch=x-y;
		if(c>=10&&c<=12){
			long long h=x*y;
			cout<<h<<endl;
		}
		else{
			if(c>=16&&c<=18){
				if(y>ch){
					if(y%ch==0)	cout<<x<<endl;
					else cout<<a*b<<endl;
				}
				else{
					ch=ch-y;
					cout<<x+ch<<endl;
				}
			}
			else{
				if(a==b)	cout<<a<<endl;
				else{
					if(x%y==0)	cout<<x<<endl;
					else{
						if(ch==1){
							cout<<x*y<<endl;
						}
						else{
							long long ans=100000000;
							for(int i=0;i<=10005;i++){
								ans=min(ans,bei(x+i,y+i));
							}
							cout<<ans<<endl;
						}
					}
				}
			}
		}

		
	}
	


	return 0;
}
