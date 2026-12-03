#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,d,f;
long long ee(long long x,long long y){
	if(y==0){
		return x;
	}
	return ee(y,x%y);
}
long long e(long long x,long long y){
	return x*y/ee(x,y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		d=e(a,b);
		if(a-b==1||d==a){
			cout<<d<<endl;
			continue;
		}
		for(int i=1;i<=a-b;i++){
			d=min(d,e(a+i,b+i));
		}
		cout<<d<<endl;
	}
	return 0;
} 
