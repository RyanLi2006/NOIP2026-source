#include<bits/stdc++.h>
using namespace std;
bool a[1000000];
long long mod=1e9+7;
long long ans;
queue<int> th;
void add_ans(int xx,long long p){
	int x=0;
	while(xx!=0){
		x+=xx%10;
		xx/=10;
	}
	long long aans=1;
	for(int i=0;i<x;i++){
		aans*=p;
		aans%=mod;
	}
	ans+=aans;
	ans%=mod;
}
int now[8];
void bfs(int n,int x,long long p){
	for(int i=1;i<=n;i++){
		now[i]=x%10;
		x/=10;
	}
	for(int i=1;i<=((n+1)/2);i++){
		swap(now[i],now[n+1-i]);
	}
	int new_ans;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				new_ans=0;
				for(int j=1;j<=n;j++){
					new_ans*=10;
					if(j>=l and j<=r){
						new_ans+=i;
					}
					else{
						new_ans+=now[j];
					}
				}
				if(!a[new_ans]){
					a[new_ans]=1;
					add_ans(new_ans,p);
					th.push(new_ans);
				}
			}
		}
	}
	return;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	int n;
	long long p;
	int x,y;
	for(int i=0;i<t;i++){
		ans=0;
		cin>>n>>p;
		x=0;
		for(int i=0;i<n;i++){
			x*=10;
			cin>>y;
			x+=y;
		}
		while(!th.empty()){
			th.pop();
		}
		a[x]=1;
		th.push(x);
		add_ans(x,p);
		while(!th.empty()){
			bfs(n,th.front(),p);
			th.pop();
		}
		cout<<ans<<endl;
	}
	cout.flush();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
