#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,t,c,a,b;
int lcm(int xx,int yy){
	return xx*yy/__gcd(xx,yy);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);//a<b;
		int ans;
		if(a<=1000&&b<=1000){

      	    ans=lcm(a,b);int ttt=__gcd(a,b);
			for(int x=1;x<=lcm(a,b);x+=ttt)
				ans=min(ans,lcm(a+x,b+x));
			cout<<ans<<"\n";

		}else{
			int d=b/a,m=b%a,ans;
			if(d==1){
				//x=x+m no solution
			//	cout<<"x=x+m no solution!\n";
				cout<<lcm(a,b)<<"\n";
				/*
				hack 7,5 ans->8,6=24
				*/
			}else{
				int x=(m/(d-1));
				ans=lcm(a+x,b+x);
				if(m%(d-1)){
					//cout<<"flaot solution!\n";

					x=(m*10/(d-1)),
					ans=min(ans,lcm(a+x,b+x));
				}
				cout<<ans<<"\n";
			}

		}

	}
	return 0;
}
