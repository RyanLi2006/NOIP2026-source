#include<bits/stdc++.h>
using namespace std;
int c,t,n,p;
queue<vector<int>> q;
set<vector<int>> ve;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		vector<int>v1(n);
		for(int i=1;i<=n;i++)cin>>v1[i-1];
		q.push(v1);
		ve.insert(v1);
		while(!q.empty()){
			auto v=q.front();q.pop();
			for(int i=1;i<=n;i++){
				for(int l=i;l>=1;l--){
					vector<int>v2=v;
					for(int r=i;r<=n;r++){
						for(int k=l;k<=r;k++)v2[k]=i;
						if(ve.count(v2))continue;
						ve.insert(v2);q.push(v2);
					}
				}
			}
		}
		cout<<ve.size()<<endl;
	}
}
