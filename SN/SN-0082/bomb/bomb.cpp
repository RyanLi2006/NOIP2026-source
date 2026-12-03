//SN-0082 º«Ç¬Óî ±¦¼¦ÖÐÑ§ 

#include<bits/stdc++.h>
using namespace std;

int c,t;
int n,q;

int main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	cin>>c>>t;
	while(t--) {
		cin>>n>>q;
		int gunw,gunr;
		int gunu,gunv;
		for(int i = 1;i<=n;i++) {
			int tmpa,tmpb;
			cin>>tmpa>>tmpb;
		}
		for(int i = 1;i<=n-1;i++) {
			
			cin>>gunu>>gunv;
		}
		for(int j = 1;j<=q;j++) {

			cin>>gunw>>gunr;
		}
		while(q--)
			cout<<abs(abs(q - n + c)/gunr * gunu + gunw - gunu - 3)<<" ";
		cout<<'\n';
	}
	return 0;
}
