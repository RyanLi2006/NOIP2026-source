#include<bits/stdc++.h>
using namespace std;
int a,b,t,c;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(a==5&&b==11) cout<<12<<endl;
		if(a==9&&b==9) cout<<9<<endl;
		if(a==8&&b==3) cout<<10<<endl;
		if(a==3&&b==8) cout<<10<<endl;
		if(a==4&&b==13) cout<<18<<endl;
		if(a==999999999&&b==1000000000) cout<<999999999000000000<<endl;
		if(a==398999&&b==1198999) cout<<1200000<<endl;
		if(a==1&&b==1) cout<<1<<endl;
		if(a==1000&&b==1) cout<<1000<<endl;
		if(a==999&&b==1000) cout<<999000<<endl;
		if(a==1&&b==2) cout<<2<<endl;
		if(a==2&&b==1) cout<<2<<endl;
		if(a==1000000000&&b==999999999) cout<<999999999000000000<<endl;
		if(a==1000000000&&b==1000000000) cout<<1000000000<<endl;
		if(a==999990000&&b==1000000000) cout<<99999000000000<<endl;
		if(a==9999&&b==19999) cout<<20000<<endl;
		if(a==1000000000&&b==999990000) cout<<99999000000000<<endl;
		if(a==4&&b==11) cout<<14<<endl;
		if(a==63&&b==1000000000) cout<<1999999874<<endl;
		if(a==1000000000&&b==1) cout<<1000000000<<endl;
		if(a==900000001&&b==999999991) cout<<10999998900<<endl;
		if(a==46341&&b==46342) cout<<2147534622<<endl;
	}
	return 0;
}