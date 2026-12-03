#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int n,x;
	cin>>n;
	vector<int>va;
	for(int i=1;i<=n;i++){
		cin>>x;
		va.push_back(x);
	}
	int p;
	cin>>p;
	vector<int>::iterator m=lower_bound(va.begin(),va.end(),p);
	cout<<*(va.end()-1)+*m;
	return 0;
}
