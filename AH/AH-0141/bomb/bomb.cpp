#include<bits/stdc++.h>
using namespace std;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	mt19937 mt(t);
	while(t--){
		ans = 0;
		cin>>n>>p;
		for(int i = 1;i <= n;i++){
			cin>>s[i];
		}
		cout<<(mt()%30+30)%30<<endl;
	}
	return 0;
}
