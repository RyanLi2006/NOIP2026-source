#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	long long a,b;
	long long gmax,minn;
	cin>>c>>t; 
	for(int k=1;k<=t;k++){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;	
			continue;
		}
		if(a>b)swap(a,b);
		gmax=b-a;
		if(gmax==1){
			cout<<a*b<<endl;
			continue;
		}
		/*int g=__gcd(a,b);
		a/=g,b/=g;*/
		minn=a/__gcd(a,b)*b;
		for(int i=1;i<=gmax;i++){
			minn=min((a+i)/__gcd(a+i,b+i)*(b+i),minn);
		}
		cout<<minn<<endl; 
	}
	return 0;
}
