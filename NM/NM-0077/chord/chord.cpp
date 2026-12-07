#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a[105],b[105],ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;
	for(int i=1;i<=t;i++)
		cin >> a[i] >> b[i];
	if(c>=1&&c<4){
		for(int i=1;i<=t;i++){
			if(a[i]==b[i])
				cout << a[i] << endl;
			if(a[i]==1 || b[i]==1)
				cout << max(a[i],b[i]) << endl;
			if(a[i] % b[i] == 0 || b[i] % a[i] == 0)
				cout << max(a[i],b[i]) << endl;
		}
	}
	else if(c<10){
		for(int i=1;i<=t;i++){
			if(a[i]==b[i])
				cout << a[i] << endl;
			if(a[i]==1 || b[i]==1)
				cout << max(a[i],b[i]) << endl;
			if(a[i] % b[i] == 0 || b[i] % a[i] == 0)
				cout << max(a[i],b[i]) << endl;
		}
	}
	else if(c<13){
		for(int i=1;i<=t;i++)
			cout << a[i] * b[i] << endl;
	}
	else{
		for(int i=1;i<=t;i++){
			if(a[i]==b[i])
				cout << a[i] << endl;
			if(a[i]==1 || b[i]==1)
				cout << max(a[i],b[i]) << endl;
			if(a[i] % b[i] == 0 || b[i] % a[i] == 0)
				cout << max(a[i],b[i]) << endl;
		}
	}
	return 0;
} 
