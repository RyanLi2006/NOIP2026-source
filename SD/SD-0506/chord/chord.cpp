#include<bits/stdc++.h>
using namespace std;

long long a,b,c,t;
long long gcd(long long x,long long y){
	if(y==0) return x;
	return gcd(y,x%y);
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a-b==1){//A
			cout<<a*b<<endl;
		}
		else{
			if(a<b) swap(a,b);
			long long k=a-b;
			bool TC=true;
			for(int i=2;i*i<=k;i++){
				if(k%i==0){
					TC=false;
					break;
				}
			}
			if(b==1) cout<<a<<endl;
			else if(k==0) cout<<a<<endl;
			else if(TC==true){//C
				//cout<<"C ";
				long long cnt=k-(a%k);
				if(cnt==k) cnt=0;
				//cout<<cnt<<endl;
				cout<<((a+cnt)*(b+cnt))/k<<endl;
			}
			else if(k<=10000){//B
				long long ans=1e18;
				while(a%k!=0){
					ans=min(ans,(a*b)/gcd(a,b));
					a++;
					b++;
				}
				ans=min(ans,(a*b)/gcd(a,b));
				cout<<ans<<endl;
			}
			/*else{
				for(int i=2;i*i<=k;i++){
					
				}
			}*/
		}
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
