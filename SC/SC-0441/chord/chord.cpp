#include<bits/stdc++.h>
using namespace std;
#define int long long
int QWQ,T;
int a,b;
int gcd(int x,int y){
	int res=1;
	for(int i=2;i<=min(x,y);){
		if(x%i==0&&y%i==0){
			x/=i;
			y/=i;
			res*=i;
		}else{
			i++;
		}
	}
	return x*y*res;
}

void solve(int x,int y){
	int temp=x-y;
	if(temp==1){
		cout<<x*y<<endl;
		return;
	}
	if(x%y==0){
		cout<<x<<endl;
		return;
	}
	if(temp<y){
		if(x%temp==0&&y%temp==0){
			cout<<x*y/temp<<endl;
			return;
		}
		int k=(y/temp+1)*temp-y;
		cout<<gcd(x+k,y+k)<<endl;
	}else{
		for(int i=2;;){
			while(temp%i!=0){
				i++;
			}
			if(temp/i<y){
				break;
			}
			temp/=i;
		}
		int k=temp-y;
		cout<<gcd(x+k,y+k)<<endl;
	}
	return;
}
signed main(void){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>QWQ;
	cin>>T;
	for(int i=1;i<=T;i++){
		cin>>a>>b;
		if(b>a){
			swap(a,b);
		}
		solve(a,b);
	}
	return 0;
}