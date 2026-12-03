#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
bool vis[N];
long long prime[N],cnt=0;
void init(){
	vis[1]=1;vis[0]=1;
	for(int i=2; i<=1e5; i++){
		if(!vis[i]){
			prime[++cnt]=i;
			for(int j=2; j*i<=1e5; j++){
				vis[i*j]=1;
			}
		}
	}
}
long long gcd(long long a,long long b){
	if(b==0)return a;
	if(b>a){
		swap(a,b);
	}return gcd(b,a%b);
}
long long a,b,c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//init();
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		long long u=a-b,minn=1e18;
		if(u<=0){
			u=-u;
		}
		if(u==0){
			cout<<a<<endl;
			continue;
		}if(u==1){
			cout<<a*b<<endl;
			continue;
		}
		if(16<=c && c<=18){
			long long a_=a/u*u;
			if(a_<a){
				a_+=u;
			}
			long long b_=(a_-a)+b;
			minn=min(a*b,a_/gcd(a_,b_)*b_);
			cout<<minn<<endl;
			continue;
		}for(long long i=1; i<=u; i++){
			if(u%i==0){
				long long a_=a/i*i;
				if(a_<a){
					a_+=i;
				}
				long long b_=(a_-a)+b;
				minn=min(minn,a_/i*b_);
			}
		}cout<<minn<<endl;
		/*long long a_=a/u*u;
		if(a_<a){
			a_+=u;
		}
		long long b_=(a_-a)+b;
		minn=min(minn,a_/gcd(a_,b_)*b_);
		for(int i=1; i<=cnt; i++){
			while(u%prime[i]==0){
				long long a_=a/prime[i]*prime[i];
				if(a_<a){
					a_+=prime[i];
				}
				long long b_=(a_-a)+b;
				minn=min(minn,a_/gcd(a_,b_)*b_);
				u/=prime[i];
			}
		}a_=a/u*u;
		if(a_<a){
			a_+=u;
		}
		b_=(a_-a)+b;
		minn=min(minn,a_/gcd(a_,b_)*b_);*/
	}return 0;
}
