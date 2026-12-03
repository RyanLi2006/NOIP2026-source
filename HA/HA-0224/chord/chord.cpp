#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int gcd(int a,int b){
	if(a<b)swap(a,b);
	int maxn=0;
	for(int i=1;i<=b;i++){
		if(b%i==0&&a%i==0){
			maxn=max(maxn,i);
		}
	}
	return a*b/maxn;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
		}
		else{
			if(a<b)swap(a,b);
			int d=a-b;
			if(b==d){
				cout<<a<<endl;
			}
			else {
				int minn=a*b;
				for(int x=0;x<=d;x++){
					int res=gcd(a+x,b+x);
					minn=min(minn,res);
				}
				cout<<minn<<endl;
		    }
		}
	}
	return 0;
}
