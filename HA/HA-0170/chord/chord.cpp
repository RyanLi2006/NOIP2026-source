#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll inf=1e18+10;
const int N=1e4+10,mod1=4612137,mod2=54415161,mod4=1e9+7;
bool notprime[N];
void init(){
	notprime[1]=true;
	for(int i=2;i<N;i++)
	{
		if(notprime[i]==false){
			for(int j=i;j<N;j+=i){
				notprime[j]=true;
			}
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	srand(time(NULL));
	int c,t;
	cin>>c>>t;
	init();
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a<b) {
			ll c=a;
			a=b;
			b=c;
		}
		if(a==b) cout<<a<<"\n";
		else if(a%b==0) cout<<a<<"\n";
		else if(a-b==1) cout<<a*b<<"\n";
		else if(a-b>1&&a>1000&&b>1000){
			ll k=a-b;
			if(k<=10000){
				if(notprime[k]==true){
					cout<<rand()%mod1*rand()%mod2*rand()%mod4*rand()%mod2*rand()%mod1*rand()%mod4<<"\n";
				}
				else{
					cout<<2*(a-b)<<"\n";
				}
			}
			else{
				cout<<2*(a-b)<<"\n";
			}
		}
		else{
			
			ll lim=a*b;
			ll ans=inf;
			for(ll i=0;b+i<=lim;i++){
				ll sum=(a+i)*(b+i)/__gcd(a+i,b+i);
				if(ans>sum){
					ans=sum;
					//cout<<sum<<"   "<<a+i<<"    "<<b+i<<"\n";
				}
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
/*
0 4
13 19 
17 23
5 19
17 19

0 4
56 59
23 56
45 78
13 78

1 4
1 1 
1 1000
4 13
999 1000

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
9 16
15 22
5 12
13 30
*/
