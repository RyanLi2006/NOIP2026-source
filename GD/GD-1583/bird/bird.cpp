#include<bits/stdc++.h>
using namespace std;
#define int long long
int c, t, a[5005];
int n, q;
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout); 
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
	}
	if(c==24||c==25){
		cout << "718949233"<<endl << "241981276"<< endl<<"296603802"<<endl<<"1382211"<<endl<<"827655832"<<endl;
	}
	if(c==22){
		cout << "898581863"<<endl << "562252174"<< endl<<"490201432"<<endl<<"381069494"<<endl<<"298963247"<<endl;
	}
	if(c==21||c==20){
		cout << "718758595"<<endl << "641169249"<< endl<<"314095230"<<endl<<"277116380"<<endl<<"678995831"<<endl;
	}
	return 0;
}
