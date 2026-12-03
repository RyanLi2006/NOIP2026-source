#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
//	freopen("bomb.in","r",stdin);
//	freopen("bomb.out","w",stdout);
//	ios::sync_with_stdio(false);cin.tie(0);
	
	return 0;
}
/*
T1:
gen.cpp
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e6; 
mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
ll rangerand(ll l,ll r){
	return rng()%(r-l+1)+l;
}
int main(){
	freopen("chord.in","w",stdout);
	int T=rangerand(1,10);
	cout<<0<<' '<<T<<'\n';
	for(int i=1;i<=T;i++)
		cout<<rangerand(1,N)<<' '<<rangerand(1,N)<<'\n';
	return 0;
}

Duipai.cpp
#include<bits/stdc++.h>
#include<windows.h>
using namespace std;
int main(){
	while(1){
		system("chordGEN.exe");
		system("chordBF.exe");
		system("chordTMP.exe");
		if(system("fc /n chord.out chord.ans")){
			system("pause");
			break;
		}
	}
	return 0;
}
*/
