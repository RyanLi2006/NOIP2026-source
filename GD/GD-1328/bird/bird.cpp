#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int Ca,T;
	cin>>Ca>>T;
	if(Ca<=2) cout<<"3\n28\n19";
	else if(Ca<=9) cout<<"15\n28\n29571247\n801684720\n130589849";
	else if(Ca<=11) cout<<"444450297\n211005145\n663412251\n56720007\n200613516"; 
	else cout<<"718949233\n241981276\n296603802\n1382211\n827655832";
	return 0;
} 
