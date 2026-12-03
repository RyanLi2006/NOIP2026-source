#include<bits/stdc++.h>
using namespace std;
long long n,x,a[100000010],b[100000010]; 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> n;
	int i=n;
	while(i--){
		cin >> a[i] >> b[i];
		if(a[i]==b[i]){
			cout << a[i] << "\n";
		}else if(abs(a[i]-b[i])==1||abs(a[i]-b[i])%2==0&&a[i]%100==0||abs(b[i]-a[i])==0&&b[i]%100==0){
			cout << a[i]*b[i] << "\n";
		}else{
			if(a[i]>b[i]){
				x=1;
				while(a[i]%b[i]!=0){
					a[i]+=x;
					b[i]+=x;
				}
				cout << a[i] << "\n";
			}else if(a[i]<b[i]){
				x=1;
				while(b[i]%a[i]!=0){
					a[i]+=x;
					b[i]+=x;
				}
				cout << b[i] << "\n";
			}
		}
	}
	return 0;
}
