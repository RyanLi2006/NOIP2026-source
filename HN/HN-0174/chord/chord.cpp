#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,cha,x,ans=1000000000000000000,g;
bool f[1000000001];
int gongyin(int m,int n){
	int y;
	y=m%n;
	while(y!=0){
		m=n;
		n=y;
		y=m%n;
	}
	return n;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(a<b){
			g=a;
			a=b;
			b=g;
		}
		cha=a-b;
		if(cha==0){
			cout<<a<<endl;
			continue;
		}
		x=0;
		ans=1000000000000000000;
		while(1){
			g=gongyin(a+x,b+x);
			if(cha%g!=0){
				continue;
			}
			if((a+x)%(b+x)==0){
				ans=a+x;
				break;
			}
			f[g]=1;
			if((a+x)%cha==0){
				break;
			}
			x++;
		}
		if(ans>(a+x)*(b+x)/g){
			ans=(a+x)*(b+x)/g;
		}
		cout<<ans<<endl;
	}
	//0 7 5 11 9 9 8 3 3 8 4 13 999999999 1000000000 398999 1198999
	//0 4 1 1 1000 1 4 13 999 1000
	//big#Surprise@26
	return 0;
}
