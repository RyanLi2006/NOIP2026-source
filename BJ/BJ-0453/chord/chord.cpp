#include <bits/stdc++.h>
using namespace std;

int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		long long a,b;
		cin >> a >> b;
		if(a<b) swap(a,b);
		long long k=a-b;
		long long kk=a*b;
		if(k==1) cout << kk << endl;
		else{
			bool flag=true;
			for(long long i=0;i<=k;i++){
				if((a+i)%(b+i)==0){
					cout << a+i << endl;
					flag=false;
					break;
				}
			}
			if(flag) cout << kk << endl;
		}
	}
	return 0;
}
