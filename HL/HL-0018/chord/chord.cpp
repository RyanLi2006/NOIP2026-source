#include<bits/stdc++.h>
#define int long long
using namespace std;
vector<int> prime;
bool notprime[114514];
void shai(){
	for(int i=2;i<=100000;i++){
		if(notprime[i]==0){
			prime.push_back(i);
			for(int j=2;i*j<=100000;j++){
				notprime[i*j]=1;
			}
		}
	}
//	for(int i=0;i<=30;i++) cout<<prime[i]<<" ";
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	shai();
	int C,T;
	cin>>C>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b) swap(a,b);
		int dt=b-a;
		int minn=1e18;
		for(int i=1;i<=sqrt(dt);i++){
			if(dt%i!=0) continue;
			int aa=((i+a-1)/i)*i;
			int x=aa-a;
			minn=min(minn,(a*b+(a+b)*x+x*x)/i);
			int j=dt/i;
			aa=((j+a-1)/j)*j,x=aa-a;
	//		cout<<j<<":"<<aa<<" "<<x<<"  "<<(a*b+(a+b)*x+x*x)/j<<"\n";
			minn=min(minn,(a*b+(a+b)*x+x*x)/j);
		}
		cout<<minn<<"\n";
	}
}
