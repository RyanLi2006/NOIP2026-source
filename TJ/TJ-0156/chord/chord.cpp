#include<bits/stdc++.h>
using namespace std;
	int c,t,n;
	long long a[10000007],b[10000007];
	long long x;
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a[i]>>b[i];		
	}
	for(int i=1;i<=t;i++){
		n=i;
		while(n!=1000008){
		if(a[i]%b[i]==0||b[i]%a[i]==0){
		n++;
		}else{
		a[i]++;
		b[i]++;
		}
	}
	if(a[i]<=b[i]){
		cout<<b[i]<<endl;	
	}if(b[i]<=a[i]){
		cout<<a[i]<<endl;
	}

	}


	return 0;
} 
