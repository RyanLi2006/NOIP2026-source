#include<bits/stdc++.h>
using namespace std;
void mx(int a,int b){
	
}
int main() {
	freopen("chord.in","w",stdin)
	freopen("chord.out","r",stdout) 
	int c,t;
	cin >>c>>t;
		while(t --){
			int a,b,x;
			cin >> a>>b;
	if((a+x)%(b+x)==0&&(b+x)%(a+x)==0){
		cout<<max(a+x,b+x)<<endl;
	}else if((a+x)%(b+x)!=0&&(b+x)%(a+x)!=0){
		cout <<(a+x)*(b+x)<<endl;
	}else if (a=b){
		cout << a<<endl;
	}
	}
	return 0;
	}
