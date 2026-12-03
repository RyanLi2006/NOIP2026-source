#include<bits/stdc++.h>
using namespace std;
int c,t;
long long ans[105];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	int n=t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		long long mn = min(a,b);

		long long mx = max(a,b);

		long long c = mx-mn;

		if(mx%mn == 0) {
			cout<<mx<<endl; 
			continue;
		}
		else if(c<mn) {
			cout<<a*b<<endl;
			continue;
		}
		else if(c>mn){
			for(int i=1;i<=mx;i++){
				int a1 = mn+i,b1 = mx+i;
				if(b1%a1 == 0){
					cout<<mx+i<<endl;
					break;
				}
			}
		} 
		
	}
	
	return 0;
} 
//big#Surprise@26
/*
0 3
1000000000 1
398999 1198999
900000001 999999991

899999992899999991
*/
