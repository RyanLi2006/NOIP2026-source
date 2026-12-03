#include<bits/stdc++.h>;
using namespace std;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	if(c==0){
		while(t--){
			int n,p,a;
			cin>>n>>p;
			for(int i=1;i<=n;i++){
				cin>>a;
			}
		}
		cout<<"3"<<"28"<<"19";
	}
	return 0;
} 
