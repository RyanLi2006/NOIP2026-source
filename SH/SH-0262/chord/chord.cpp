#include<bits/stdc++.h>
using namespace std;
unsigned long long gcd(unsigned long long n,unsigned long long m){
	if (m==0){return n;}
	gcd(m,n%m);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for (int i=1;i<=t;i++){
		unsigned long long a,b,t1,t2;
		cin>>a>>b;
		t1=a;
		t2=b;
		a=min(t1,t2);
		b=max(t1,t2);
		unsigned long long cha=b-a;
		//cout<<cha<<endl;
		//cout<<(a%cha==0)<<endl;
		if (b-a==1){
			cout<<a*b<<endl;
			continue;
		}
		if (a==b){
			cout<<a<<endl;
			continue;
		}
		if (a%cha==0){
			cout<<a*b/cha<<endl;
		}
		else{
			unsigned long long y=1,a1,b1,ans=4e18;
			while(y!=cha+1 and y<=4e5){
				if (cha%y==0){
					if (a%(cha/y)==0){
						a1=a;
					}
					else{
						a1=(int(a/(cha/y))+1)*(cha/y);
					}
					b1=a1+cha;
					//cout<<a1<<','<<b1<<','<<cha<<','<<y<<endl;
					ans=min(ans,a1*b1/(cha/y));
				}
				if (cha%y==0){
					if (a%y==0){
						a1=a;
					}
					else{
						a1=(int(a/(y))+1)*(y);
					}
					b1=a1+cha;
					//cout<<a1<<','<<b1<<','<<cha<<','<<y<<endl;
					ans=min(ans,a1*b1/(y));
				}
				y++;
			}
			cout<<ans<<endl;
		}
		
	}
	return 0;
}
