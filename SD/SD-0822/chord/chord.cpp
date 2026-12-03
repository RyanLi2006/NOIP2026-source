#include<iostream>
#include<cstdio>
#include<vector>
using namespace std;
/*
gcd(a+x,b+x)=gcd(a-b,b+x)
lcm(a+x,b+x)=(a+x)(b+x)/gcd(a-b,b+x)
y<x,gcd(a-b,b+y)<gcd(a-b,b+x)
*/
long long a,b;
int c,t;
long long gcd(long long x,long long y){
	if(x%y==0){
		return y;
	}
	return gcd(y,x%y);
}
long long lcm(long long x,long long y){
	long long k=gcd(x,y);
	return x/k*y;
}
vector<long long> v;
bool isprime(long long x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			return 0;
		}
	}
	return 1;
}
void f(long long x){
	v.clear();
	long long y=2;
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			v.push_back(i);
			if(i*i!=x){
				v.push_back(x/i);
			}
		}
	}
	
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie();
	cout.tie();
	cin>>c>>t;
	if(c>=10&&c<=12){//A
		while(t--){
			cin>>a>>b;
			if(a<b){
				long long tt=a;
				a=b;
				b=tt;
			}
			cout<<a*b<<endl;
		}
		return 0;
	}
	if(c>=16&&c<=18){//C
		while(t--){
			cin>>a>>b;
			if(a<b){
				long long tt=a;
				a=b;
				b=tt;
			}
			long long d=a-b,ans=a*b;
			long long k;
			if(b%d==0){
				k=b/d;
			}else{
				k=b/d+1;
			}
			long long x=k*d-b;
			long long ans2=lcm(a+x,b+x);
			if(ans>ans2){
				ans=ans2;
			} 
			cout<<ans<<endl;
		}
		return 0;
	}
//	if((c>=1&&c<=9)||(c>=13&&c<=15)){//1-9&B
//		while(t--){
//			cin>>a>>b;
//			if(a<b){
//				long long tt=a;
//				a=b;
//				b=tt;
//			}
//			long long d=a-b;
//			if(d==0){
//				cout<<a<<endl;
//				continue;
//			}
//			if(d==1){
//				cout<<a*b<<endl;
//				continue;
//			}
//			long long x=0;
//			long long ans=a*b;
//			while(1){
//				long long g=gcd(d,b+x);
//				//cout<<"!"<<b+x<<" "<<g<<endl;
//				long long ans2=(a+x)/g*(b+x);
//				if(ans>ans2){
//					ans=ans2;
//				}
//				if(g==d){
//					break;
//				}
//				x++;
//			}
//			cout<<ans<<endl;
//		}
//		return 0;
//	}
	while(t--){
		cin>>a>>b;
		if(a<b){
			long long tt=a;
			a=b;
			b=tt;
		}
		long long d=a-b;
		if(d==0){
			cout<<a<<endl;
			continue;
		}
		if(d==1){
			cout<<a*b<<endl;
			continue;
		}
		f(d);
		
		long long ans=a*b;
		for(int i=0;i<v.size();i++){
			long long p=v[i];
			long long k;
			if(b%p==0){
				k=b/p;
			}else{
				k=b/p+1;
			}
			long long x=p*k-b;
			long long ans2=lcm(a+x,b+x);
			if(ans>ans2){
				ans=ans2;
			}
		}
		cout<<ans<<endl;
	}

	return 0;
}
