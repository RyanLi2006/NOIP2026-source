#include<bits/stdc++.h>
using namespace std;

const int maxn=6e5+5;

int c,t;
int beat;

struct node{
	
	long long atk,pos;
	
};

bool cmp(node x,node y){
	
	return x.pos<y.pos;
	
}

int b,y,r;

int main(){

//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);

	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>c>>t;
	
	while(t--){
		
		node a[maxn];
		
		int n,q;
		
		cin>>n>>q;
		
		for(int i=1;i<=n;i++){
			
			cin>>a[i].atk;
			
		}
		
		for(int i=1;i<=n;i++){
			
			cin>>a[i].pos;
			
		}
		
		sort(a+1,a+1+n,cmp);
		
		while(q--){
			
			cin>>b>>y>>r;
			
			
			
		}
		
	}

	return 0;

}

