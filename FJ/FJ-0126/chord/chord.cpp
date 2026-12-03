#include<bits/stdc++.h>
using namespace std;
int c,t,n;
long long a,b,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		int sq=sqrt(a-b);
		ans=1000000000000000000;
		if(a==b)ans=a;
		else if(c>=16&&c<=18){
			long long q=ceil(1.0*b/(a-b));
			ans=min(q*(q+1)*(a-b),a*b);
		}else{
			for(int i=1;i<=sq;i++){
				if((a-b)%i==0){
					for(int j=ceil(1.0*i*b/(a-b));;j++)
						if(__gcd(i,j)==1){ans=min(ans,(a-b+(a-b)/i*j)*j);break;}
					for(int j=ceil(1.0*((a-b)/i)*b/(a-b));;j++)
						if(__gcd(int(a-b)/i,j)==1){ans=min(ans,(a-b+i*j)*j);break;}
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
