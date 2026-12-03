#include<bits/stdc++.h>
using namespace std;

int c,_;

long long a,b;

long long gcd(long long a,long long b){
	if(!b)return a;
	return gcd(b,a%b);
}

long long minn;

long long beita;

inline void sol(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	long long abser=b-a;
	/*if(abser<=10000){
		minn=0x3f3f3f3f3f3f3f3f;
		for(long long x=0;x<=abser;x++){
			minn=min(minn,(a+x)/gcd(a+x,b+x)*(b+x));
		}
		cout<<minn<<"\n";
		for(long long x=0;x<=abser;x++){
			if((a+x)/gcd(a+x,b+x)*(b+x)==minn){
				cout<<x<<"\n";return;
			}
		}
		return;
	}*/
	if(b%a==0){
		cout<<b<<"\n";
		return;
	}
	if(a<abser){
		beita=0x3f3f3f3f3f3f3f3f;
		for(long long i=1;i*i<=abser;i++){
			if(abser%i==0){
				long long tsg1=i,tsg2=abser/i;
				if(tsg1>=a){
					beita=min(beita,tsg1);
				}
				if(tsg2>=a){
					beita=min(beita,tsg2);
				}
			}
		}
		cout<<b+beita-a<<"\n";
		return;
	}
	//->abser|a;
	beita=(a-1)/abser;
	beita++;
	beita=beita*abser;
	cout<<beita/gcd(beita,b+beita-a)*(b+beita-a)<<"\n";
	return;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>_;
	while(_--){
		sol();
	}
	return 0;
}
