//SN-0082 º«Ç¬Óî ±¦¼¦ÖÐÑ§ 

#include<bits/stdc++.h>
using namespace std;

int c,t;
int n,p;

int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin>>c>>t;
	while(t--) {
		int tmp;
		cin>>n>>p;
		for(int i = 1;i<=n;i++) {
			
			cin>>tmp;
		}
		cout<<abs(tmp / p + n * 4) * tmp - c<<endl; 
	}
	
	return 0;
}
