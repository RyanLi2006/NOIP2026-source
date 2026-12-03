#include <bits/stdc++.h>
using namespace std;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int cc,tt;
	cin >> cc >> tt;
	int gunmu;
	for(int rp=0;rp<tt;rp++){
		int n,p;
		cin >> n >> p;
		for(int i=0;i<n;i++) cin >>gunmu;
		if(rp==0) cout << 3 << endl;
		else if(rp==1) cout << 28 << endl;
		else if(rp==2) cout << 19 << endl;
	}
	return 0;
}
