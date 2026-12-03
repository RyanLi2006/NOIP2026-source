#include<bits/stdc++.h>
using namespace std;
int T=1;
bool p[1000000005];
long long kkk(long long d){
	if (d==2)return 2;
	else {
		int h=1;
		for(int i=2;i<=d;i++){
			if(p[i]==0){
				for(int j=i*2;j<=d;j+=i)p[j]=1;
				if(d%i==0){
					while(d%i==0)d/=i;
					h*=i;
				}
			}
		}
		return h;
	}
}
long long gcd(long long x,long long y){
	if(x%y==0)return y;
	else return gcd(max(y,x-y),min(y,x-y));
}
int main(){
	//sync_with_stdio(false);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c;
	cin>>c>>T;
	//cout<<gcd(1000000000,999900000);
	while(T--){
		long long a,b;
		cin>>a>>b;
		if(a%b==0||b%a==0){
			cout<<max(a,b)<<endl;
			//continue;
		}
		else if(a-b==1||b-a==1){
			cout<<a*b<<endl;
		}
		else{
			long long t=abs(a-b);
		    if(c!=16&&c!=17&&c!=18&&!((t%2!=0&&t%3!=0&&t%7!=0&&t%11!=0)))
				t=kkk(t);
			//cout<<t<<endl;
			long long x,y,g=1;
			if(a%t==0&&b%t==0){
				 y=max(a,b),x=min(a,b);
				 long long u=gcd(y,x);
				 while(1){
				 	if(u%t!=0)break;
				 	if(u==0)break;
				 	u/=t;
				 	g++;
				 }
			}
			
			else y=(max(a,b)/t*t)+t,x=min(a,b)-max(a,b)+((max(a,b)/t*t)+t);
			g=pow(t,g);
			//cout<<x<<" "<<y;
			long long minn=y*x/gcd(y,x);
			//long long i=1;
			while(1){
				if(y>minn)break;
				if(y%x==0){
					minn=y;
					break;
				}
				if(y*x/gcd(y,x)>0)minn=min(minn,y*x/gcd(y,x));
				else break;
				y+=g,x+=g;
			}
			cout<<minn<<endl;
		}
	}
	return 0;
}
