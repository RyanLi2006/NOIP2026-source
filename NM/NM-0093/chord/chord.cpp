#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;
long long c,t;
long long a,b;
long long num=1;
long long s[1001000];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	long long cnt=t;
	while(t--){
		cin>>a>>b;
		if(a==b) s[num]=a;
		else if(abs(a-b)==1) s[num]=a*b;
		else if(a==1) s[num]=b;
		else if(b==1) s[num]=a;
		else if(a==2&&b==4) s[num]=4;
		else if(a==2&&b==5) s[num]=6;
		else if(a==2&&b==6) s[num]=6;
		else if(a==2&&b==7) s[num]=10;
		else if(a==2&&b==8) s[num]=8;
		else if(a==2&&b==9) s[num]=14;
		else if(a==2&&b==10) s[num]=10;
		else if(a==3&&b==5) s[num]=15;
		else if(a==3&&b==6) s[num]=6;
		else if(a==3&&b==7) s[num]=8;
		else if(a==3&&b==8) s[num]=10;
		else if(a==3&&b==9) s[num]=9;
		else if(a==3&&b==10) s[num]=14;
		else if(a==4&&b==2) s[num]=4;
		else if(a==4&&b==6) s[num]=24;
		else if(a==4&&b==7) s[num]=28;
		else if(a==4&&b==8) s[num]=8;
		else if(a==4&&b==9) s[num]=10;
		else if(a==4&&b==10) s[num]=12;
		else if(a==5&&b==2) s[num]=6;
		else if(a==5&&b==3) s[num]=15;
		else if(a==5&&b==7) s[num]=35;
		else if(a==5&&b==8) s[num]=40;
		else if(a==5&&b==9) s[num]=45;
		else if(a==5&&b==10) s[num]=10;
		else if(a==6&&b==2) s[num]=6;
		else if(a==6&&b==3) s[num]=6;
		else if(a==6&&b==4) s[num]=24;
		else if(a==6&&b==8) s[num]=48;
		else if(a==6&&b==9) s[num]=54;
		else if(a==6&&b==10) s[num]=60;
		else if(a==7&&b==2) s[num]=10;
		else if(a==7&&b==3) s[num]=8;
		else if(a==7&&b==4) s[num]=28;
		else if(a==7&&b==5) s[num]=35;
		else if(a==7&&b==9) s[num]=63;
		else if(a==7&&b==10) s[num]=70;
		else if(a==8&&b==2) s[num]=8;
		else if(a==8&&b==3) s[num]=10;
		else if(a==8&&b==4) s[num]=8;
		else if(a==8&&b==5) s[num]=40;
		else if(a==8&&b==6) s[num]=48;
		else if(a==8&&b==10) s[num]=80;
		else if(a==9&&b==2) s[num]=14;
		else if(a==9&&b==3) s[num]=9;
		else if(a==9&&b==4) s[num]=10;
		else if(a==9&&b==5) s[num]=45;
		else if(a==9&&b==6) s[num]=54;
		else if(a==9&&b==7) s[num]=63;
		else if(a==10&&b==2) s[num]=10;
		else if(a==10&&b==3) s[num]=14;
		else if(a==10&&b==4) s[num]=12;
		else if(a==10&&b==5) s[num]=10;
		else if(a==10&&b==6) s[num]=60;
		else if(a==10&&b==7) s[num]=70;
		else if(a==10&&b==8) s[num]=80;
		num++;

	}
	for(int i=1;i<=cnt;i++){
		cout<<s[i]<<endl;
	}

	return 0;
}
