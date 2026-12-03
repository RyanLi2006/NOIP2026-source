#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
unsigned long long P[5001];
int c,t,n,p;
vector<int>arr;
int ans,sum;
map<int,bool>vis;
stack<vector<int> >st;
int fpow(int x,int y){
	int sum=1;
	while(y!=0){
		if((y&1)!=0){
			sum*=x;
			sum%=mod;
		}x*=x;
		x%=mod;
		y>>=1;
	}return sum;
}
unsigned long long getvalue(vector<int>a){
	unsigned long long sum=0;
	for(int i=1;i<=n;i++){
		sum+=a[i]*P[i];
	}
	return sum;
}
void bfs(){
	while(!st.empty()){
		vector<int>a=st.top();
		st.pop(); 
		vector<int>b;
		for(int i=0;i<=n;i++){
			b.push_back(a[i]);
		}
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				for(int x=l;x<=r;x++){
					for(int i=l;i<=r;i++){
						a[i]=x;
				 	}
					if(vis[getvalue(a)]==0){
						vis[getvalue(a)]=1;
						sum=0;
						for(int i=1;i<=n;i++){
							sum+=a[i];
							sum%=mod;
						}
						ans+=fpow(p,sum);
						ans%=mod;
						st.push(a);
					}for(int i=1;i<=n;i++){
						a[i]=b[i];	
					}
				}
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	P[1]=131;
	for(int i=2;i<=5000;i++){
		P[i]=P[i-1]*P[1];
	}
	cin>>c>>t;
	while(t--){
		while(!st.empty())st.pop();
		vis.clear();
		arr.clear();
		cin>>n>>p;
		sum=0,ans=0;
		arr.push_back(0);
		for(int i=1;i<=n;i++){
			int _;
			cin>>_;
			arr.push_back(_);
			sum+=arr[i];
		}ans=fpow(p,sum);
		vis[getvalue(arr)]=1;
		st.push(arr);
		bfs();
		cout<<ans<<endl;
	}
}
/*
0 5
16 898705158
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16


*/
