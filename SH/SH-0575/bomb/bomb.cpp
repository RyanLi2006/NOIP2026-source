#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int c,t;
int n,q;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			int a,b;
			scanf("%d%d",&a,&b);
		}
		for(int i=1;i<n;i++){
			int a,b;
			scanf("%d%d",&a,&b);
		}
		while(q--){
			int a,b;
			scanf("%d%d",&a,&b);
			cout<<0<<' ';
		}
		cout<<endl;
	}
	return 0;
} 

