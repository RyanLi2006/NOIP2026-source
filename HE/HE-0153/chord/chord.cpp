#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long s,t;
	cin >>s>>t;
	while(t--){
		long long a,b,g,x;
		cin>>a>>b;
		if(b>a) swap(a,b);
		long long c=a-b;
		///////////////////
		if(c==1) cout<<a*b<<'\n';
		else if(a%b==0) cout << a <<'\n';
		else
		{
			for(int i=2;i<=c;i++){
				if(c%i) continue;
				cout << i << " ";
				if(a%i==0) x=0;
				else x = (a/i+1)*i-a;cout << x << endl;
				if(__gcd(a+x,b+x)==b+x){
					a+=x;
					b+=x;
					break;
				} 
			}
			cout << a*b/__gcd(a,b)<< '\n';
		}
	}
	return 0;
}  
