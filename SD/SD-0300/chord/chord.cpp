#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	long long cc,t,a,b; 
	cin>>cc>>t;
	double k;
	long long d,c;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b||a==1){
			cout<<b<<endl;
			continue;
		}
		if(a*2>=b){
			k = b*1.0/(b-a);
			d = k;
			if(d!=k)d++;
			c = b*d-a*d-b;
			cout<<(a+c)*d<<endl;
		}else{
			k = b*1.0/a;
			d = k;
			while(1){
				c = (b-a*d)/(d-1);
				if((d-1)*c!=b-a*d){
					b+=c+1;
					a+=c+1;
					d = min(d-1,(long long)(b*1.0/a));
					continue;
				}
				cout<<b+c<<endl;
				break;
			}
		}
		
		
	}
	
	return 0;
}

