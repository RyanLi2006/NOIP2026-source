#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for (int l=1;l<=t;l++){
		cin>>a>>b;
		for (int i=0;;i++){
			if (((a+i)%(b+i)==0)||((b+i)%(a+i)==0)){
				cout<<max((a+i),(b+i))<<endl;
				break;
			}
		}
	}
	return 0;
} 
