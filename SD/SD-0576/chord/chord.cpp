#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+7;
int c,t;

int gcd(int a,int b){
	if(a==0) return b;
	gcd(b%a,a);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		int minn=1e19;
		int a,b;
		cin>>a>>b;
		
		if(a>=b) swap(a,b);
		
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(b-a==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		
		int temp=b-a;
		bool zzy=1;
		for(int x=0;x<=temp;x++){
			int qa,qb;
			int n,m;
			qa=a+x,qb=b+x;
			n=qa,m=qb;
			int qwe=gcd(qa,qb);
			n/=qwe,m/=qwe;
			int num=n*qwe*m;
			if(n==1){
				zzy=0;
				cout<<num<<"\n";
				//<<"=="<<qa<<"``"<<qb<<"``"<<qwe
				break;
			}
			minn=min(minn,num);
		}
		
		if(zzy) cout<<minn<<"\n";
		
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
