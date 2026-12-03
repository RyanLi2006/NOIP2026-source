#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int gcd(int x,int y){
	if(!y)return x;
	return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int pp=b-a,cnt=2e18;
		if(a<=pp){
			for(int i=1;i*i<=pp;i++){
				if(pp%i==0){
					if(pp/i>=a)
						cnt=min(cnt,pp/i*(pp/i-a+b)/gcd(pp/i,pp/i-a+b));
					if(i>=a)cnt=min(cnt,i*(i-a+b)/gcd(i,i-a+b));
				}
			}
			cout<<cnt<<endl;
		}else{
			if(!pp)cout<<a<<endl;
			else{
				int kk=a/pp;
				if(a%pp)kk++;
				cnt=(kk*pp)*((kk+1)*pp)/gcd(kk*pp,(kk+1)*pp);
				cout<<cnt<<endl;
			}
		}
	}
	return 0;
}
/*
84561 1231567
1310864 79297 163858 1147006

3 8
10 2 5 5

63 1000000000
1999999874

900000001 999999991
10999998900
*/
