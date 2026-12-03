#include<bits/stdc++.h>
using namespace std;
#define LL  long long
priority_queue<int,vector<int>,greater<int> >q; 
struct AS{
	int x,y,w;
}a;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int t,ans=0;
	cin>>t>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=2*n;i++){
			int a;
			cin>>a;
			ans+=a;
		}
		for(int i=1;i<=q;i++){
			int a;
			cin>>a;
			ans-=a;
		}
		for(int i=1;i<=q;i++){
			cour<<ans-i<<" ";
		}
	}
	
	return 0;
}

