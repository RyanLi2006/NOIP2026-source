#include<bits/stdc++.h>
using namespace std;

vector<int> yin;
int siz;

void getson(int x){
//	yin.clear();
	siz=0;
	for(int i=1;i<=x;i++){
		if(x%i==0){
			siz++;
		}
	}
}

signed main(){
//	int l=999990000;
	int r=1000000000;
	int ans=0;
	for(int i=r;i<=r;i++){
		getson(i);
		ans=max(ans,siz);
	}
	cout << ans<<'\n';
}