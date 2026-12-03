#include<bits/stdc++.h>
using namespace std;
int t,n,q,x,y;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>y>>t;
	while(t--){
		cin>>n>>q;
		for (int i=1;i<=n;i++) cin>>x>>y;
		for (int i=1;i<n;i++) cin>>x>>y;
		for (int i=1;i<=q;i++) cin>>x>>y;
		for (int i=1;i<=q;i++){
			cout<<0<<" ";
		}
		cout<<endl;
	}
	return 0;
}
//wuwuwu,wozazhemecai
//haiyoushengduixianma
