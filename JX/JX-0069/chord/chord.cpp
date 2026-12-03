#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,r,s,p,d,z,k,m,g;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t){
		z=0;
		t--;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b){
			c=a;
			a=b;
			b=c;
		}
		z=a-b;
		if(b>z){
			k=(b-1LL)/z+1LL;
			cout<<k*(k+1LL)*z<<'\n';
		}
		else{
			m=z;
			for(long long i=1LL;i*i<=z;i++){
				if(z%i==0){
					if(i>=b)m=min(m,i);
					else if(z/i>=b)m=min(m,z/i);
				}
			}
			k=(b-1LL)/m+1LL;
			c=k*m-b;
			b=k*m;
			a+=c;
			r=a;s=b;p=r%s;
			while(p){
				r=s;
				s=p;
				p=r%s;
			}
			d=(a*b)/s;
			cout<<d<<'\n';
		}
	}
	return 0;
}
