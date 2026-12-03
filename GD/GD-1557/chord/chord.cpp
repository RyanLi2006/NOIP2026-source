#include<bits/stdc++.h>
using namespace std;
#define maxv 1000000005
#define sqmaxv 100005

int C,t,a,b,c;
vector<int> v;

int get(int x,int y){
	if(y==0) return x;
	return get(y,x%y);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>C>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a>b) swap(a,b);
		c=b-a;
		if(c<a){
			int x=(a+c-1)/c*c;
			b+=x-a;
			cout<<x/get(x,b)*1ll*b<<endl;
			continue;
		}
		int mn=2e9;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				v.push_back(i);
				v.push_back(c/i);
				if(i>=a) mn=min(mn,i);
				if(c/i>=a) mn=min(mn,c/i);
			}
		}
		cout<<(long long)b-a+mn<<endl;
		v.clear();
	}
	
	return 0;
} 
/*
0 3
1000000000 1
398999 1198999
900000001 999999991

0 1
900000001 999999991

0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000

*/
