#include<bits/stdc++.h>
using namespace std;
#define int long long
int getm(int x,int y){
	if(y==0)return x;
	return getm(y,x%y);
}
int getr(int x,int y){
	int res=x*y/getm(x,y);
	return res;
}
int getn(int x,int y){
	for(int i=y;i<=x;i++){
		if(x%i==0){
			return i-y;
		}
	}
	return 0;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t,a,b,x,res;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		int y;
		if(a>b){
			y=a-b;
		}else{
			y=b-a;
		}
		if(c>=16&&c<=18){
			if(a>=b&&b<=y){
				x=y-b;
				res=a+x;
				cout<<res<<endl;
				continue;
			}
			if(b>=a&&a<=y){
				x=y-a;
				res=b+x;
				cout<<res<<endl;
				continue;
			}
			while(a%y!=0){
				a++;
				b++;
			}
			res=getr(a,b);
			continue;
		}
		if(c>=10&&c<=12){
			res=a*b;
			cout<<res<<endl;
			continue;
		}
		if(y==0){
			res=a;
			cout<<res<<endl;
			continue;
		}
		if(y<a&&y<b){
			while(a%y!=0){
				a++;
				b++;
			}
			res=getr(a,b);
			cout<<res<<endl;
			continue;
		}
		if(a%b==0||b%a==0){
			res=max(a,b);
			cout<<res<<endl;
			continue;
		}
		//if(c<=9){
			//for(int j=0;j<=min(a,b);j++)
			int n=getn(y,min(a,b));
			a+=n;
			b+=n;
			res=getr(a,b);
			cout<<res<<endl;
			continue;
		//}
		
	}
	return 0;
}
