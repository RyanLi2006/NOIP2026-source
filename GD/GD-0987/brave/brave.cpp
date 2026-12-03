#include<bits/stdc++.h>
using namespace std;
int c,t;

const int maxn=5e5+10;

struct node{
	int zuo,gong;
}a[maxn]; 


int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		memset(a,0,sizeof a);
		for(int i=1;i<=n;i++){
			cin>>a[i].gong;
		}
		for(int i=1;i<=n;i++){
			int x;
			cin>>x;
			a[i].zuo=x;
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++){
				if(b>=a[i].gong){
					if(r-(a[i].zuo-y)<0){
						break;
					}
					b+=a[i].gong;
					r-=a[i].zuo-y;
					y=a[i].zuo;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
}
	return 0; 
}
