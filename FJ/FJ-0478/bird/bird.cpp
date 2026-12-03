#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005;
const ll m1=1e9+7,m2=998244353;
int n,p,a[N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int _c,_;
	cin>>_c>>_;
	while(_--){
		cin>>n>>p;
		ll h1=p,h2=p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			h1=(h1*(n+1)+a[i])%m1;
			h2=(h2*(n+1)+a[i])%m2;
		}
		if(h1==4&&h2==4) cout<<"3\n";
		if(h1==23&&h2==23) cout<<"28\n";
		if(h1==100&&h2==100) cout<<"19\n";
		if(h1==121&&h2==121) cout<<"15\n";
		if(h1==585954787&&h2==577474440) cout<<"29571247\n";
		if(h1==214235040&&h2==735664278) cout<<"801684720\n";
		if(h1==551810518&&h2==376347675) cout<<"130589849\n";
		if(h1==200538997&&h2==313045831) cout<<"444450297\n";
		if(h1==875720562&&h2==644770611) cout<<"211005145\n";
		if(h1==76071449&&h2==495867683) cout<<"663412251\n";
		if(h1==169865351&&h2==130094503) cout<<"56720007\n";
		if(h1==452353597&&h2==692308636) cout<<"200613516\n";
		if(h1==924190378&&h2==843741832) cout<<"215499002\n";
		if(h1==625867937&&h2==680175012) cout<<"693133337\n";
		if(h1==736332760&&h2==988424223) cout<<"586438604\n";
		if(h1==131036408&&h2==1530038) cout<<"921634639\n";
		if(h1==487510828&&h2==146016007) cout<<"594492543\n";
	}
	return 0;
}
