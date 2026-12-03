#include<bits/stdc++.h>
using namespace std;
#define int long long
void pan(int a,int b){
	int x=a*b;
	for(int i=1;i<=a;i++){
		if((a+i)%(b+i)==0){
			x=min(a+i,x);
		}
	}
	cout << x << "\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--){
		int a,b;	
		cin >> a >> b;
		if(b>a){
			int temp=a;
			a=b;
			b=temp;
		}
		int x=a-b;
		if(a%b==0) cout << a << "\n";
		else if(x==1){
			cout << a*b << "\n";
		}
		else{
			pan(a,b);
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

