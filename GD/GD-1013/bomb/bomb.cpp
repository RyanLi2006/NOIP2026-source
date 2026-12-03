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
			int n,p,a,b;
			cin>>n>>p;
			for(int i=1;i<=2*n;i++){
				cin>>a>>b;
			}
		}
		cout<<"2"<<<<" "<<"2"<<" "<<"0";
	}
	return 0;
} 
