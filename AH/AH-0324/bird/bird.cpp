#include<bits/stdc++.h>
using namespace std;

int c,_;

const long long mod=1000000007;

int n;long long p;

struct node3{
	int a[5];
};

int arr[512345];

bool vis3[4][4][4];

long long vis2[3][3][6]={
	{	{0,1,2,2,4,3},
		{1,2,3,4,3,-1},
		{2,3,2,4,-1,-1}},
	{{1,2,3,4,-1,-1},
		{2,3,4,-1,-1,-1},
		{3,2,4,-1,-1,-1}},
	{{2,1,2,4,3,-1},
		{3,2,4,-1,-1,-1},
		{4,3,2,-1,-1,-1},}
};

long long qpow(long long a,long long k){
	if(k==-1){return 0;}
	long long res=1;
	while(k){
		if(k&1){
			res=res*a;
			res=res%mod;
		}
		a=a*a;
		a=a%mod;
		k>>=1;
	}
	return res;
}

inline void sol(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>arr[i];
	}
	if(n==1){
		cout<<((arr[1])?1:2)<<'\n';
		return;
	}
	if(n==2){
		long long ans=0;
		for(int i=0;i<6;i++){
			ans+=qpow(p,vis2[arr[1]][arr[2]][i])%mod;
			ans=ans%mod;
		}
		cout<<ans<<"\n";
		return;
	}
	if(n==3){
		vis3[arr[1]][arr[2]][arr[3]]=true;
		queue<node3> q;
		q.push({0,arr[1],arr[2],arr[3]});
		while(!q.empty()){
			node3 a=q.front();
			q.pop();
			for(int i=1;i<=3;i++){
				for(int l=1;l<=i;l++){
					for(int r=i;r<=3;r++){
						node3 tsg=a;
						for(int j=l;j<=r;j++){
							tsg.a[j]=i;
						}
						if(!vis3[tsg.a[1]][tsg.a[2]][tsg.a[3]]){
							vis3[tsg.a[1]][tsg.a[2]][tsg.a[3]]=true;
							q.push({0,tsg.a[1],tsg.a[2],tsg.a[3]});
						}
					}
				}
			}
		}
		long long ans=0;
		for(int i=0;i<=3;i++)for(int j=0;j<=3;j++)for(int k=0;k<=3;k++){
			if(vis3[i][j][k]){
				ans+=qpow(p,i+j+k);
				ans=ans%mod;
			}
		}
		cout<<ans%mod<<"\n";
		return;
	}
	if(n==6){
		
		return;
	}
	if(c==3){
		
		return;
	}
	
	return;
}

int main(){
	//freopen("bird.in","r",stdin);
	//freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>_;
	while(_--){
		sol();
	}
	return 0;
}
