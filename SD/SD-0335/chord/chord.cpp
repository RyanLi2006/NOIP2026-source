#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int c,t,a,b,minn;
void fenjie(int x){
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			if(i>=a)minn=min(i,minn);
			else if(x/i>=a)minn=min(x/i,minn);
		}
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int c=b-a;
		if(c==0)cout<<a<<endl;
		else if(c<=a){
			int d=(a+c-1)/c*c;
			cout<<d*(d+c)/__gcd(d,d+c)<<endl;
		}
		else{
			minn=c;
			fenjie(c);
			cout<<minn*(minn+c)/__gcd(minn,minn+c)<<endl;
		}
	}
	return 0;
}

