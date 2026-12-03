#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,c,T,a,b,t,i;
bool check(int x){
	int i;
	for(i=2;i<=sqrt(x);i++)
		if(x%i==0)
			return 0;
	return 1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b)
			cout<<a<<endl;
		else{
			t=abs(a-b);
			if(a%t==0)
				cout<<a*b/t<<endl;
			else if(a>t)
				cout<<(a/t+1)*(a/t+2)*t<<endl;
			else{
				if(check(t))cout<<2*t<<endl;
				else{
					c=t/a;
					if(c>a){
						for(i=a;i<=t;i++)
							if(t%i==0){
								cout<<i+t<<endl;
								break;
							}
					}
					else{
						for(i=c;i>=1;i--)
							if(t%i==0){
								cout<<t/i+t<<endl;
								break;
							}
					}
				}
			}
		}
	}
}
