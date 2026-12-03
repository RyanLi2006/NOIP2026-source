#include<bits/stdc++.h>
#define int long long
using namespace std;
//const int N= 200;
int gcd(int x,int y) {
	if(y==0)return x;
	return gcd(y,x%y);
}
int C,N,a,b,t,ans;
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);

	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	cin>>C>>N;

	if(C>=1&&C<=3) {
		while(N--) {

			cin>>a>>b;
			if(a<b)swap(a,b);
			
			int minn=a*b,k;
			
			for(int i=0;i<=a*b;i++){
				k=gcd(i+a,i+b);
				minn=(minn>((a+i)*(b+i)/k)?((a+i)*(b+i)/k):minn);
			}
			
			cout<<minn<<"\n";
		}
		
		return 0;
	}

	if(C>=10&&C<=12) {

		while(N--) {

			cin>>a>>b;

			cout<<a*b<<"\n";
		}

		return 0;
	}

	if(C>=16&&C<=18) {

		while(N--) {

			cin>>a>>b;
			if(a<b)swap(a,b);

			t=a-b;

			if(t==0||a%t==0)ans=a/t;
			else ans=(a/t+1);

			cout<<(ans*(ans-1))*t<<"\n";
		}

		return 0;
	}

	while(N--) {

		cin>>a>>b;
		if(a<b)swap(a,b);

		t=a-b;
		
		if(t==0){
			cout<<a<<"\n";
			continue;
		}
		
		if(t==1){
			cout<<a*b<<"\n";
			continue;
		}
		
//		if(t==0||a%t==0)ans=a/t;
//		else ans=(a/t+1);
		
		int minn=a*b,x,p;
		
		for(int i=1;i*i<=t;i++){
			if(t%i!=0)continue;
			
			x=i*a/t+(((i*a)%t==0)?0:1);
			
			minn=(minn>(t/i*x*(x-i))?(t/i*x*(x-i)):minn);
			
			
			p=t/i;
			
			x=p*a/t+(((p*a)%t==0)?0:1);
			
			minn=(minn>(t/p*x*(x-p))?(t/p*x*(x-p)):minn);
		}
		
		cout<<minn<<"\n";
	}

	return 0;
}

/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000



*/