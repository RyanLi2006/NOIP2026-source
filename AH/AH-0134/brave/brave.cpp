#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N=5e5+5;

int tasknum,n,q;

int a[N],x[N];
bool vis[N];

int find(int start){
	int l=0,r=n+1;
	while(l<r){
		int mid=(l+r)/2;
		if(x[mid]<start)
			l=mid+1;
		else if(x[mid]>start)
			r=mid-1;
		else return mid;	
	}
	//cout<<l<<" "<<r<<endl;
	if(x[l]<start)return l+1;
	else return l;
}

int work(){
	memset(vis,0,sizeof(vis));
	
	int b,y,r,flag=1;
	cin>>b>>y>>r;
	int now=find(y);
	//cout<<b<<" "<<y<<" "<<r<<" "<<now<<endl;
	
	while(1){
		if(abs(x[now]-y)>r)return b;
		r-=abs(x[now]-y);
		y=x[now];
		if(!vis[now]){
			if(b>=a[now]){
				b=b+a[now];
				vis[now]=1;
			}
			else flag=-flag;
		}
		
		now+=flag;
	}
	
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int T;
	cin>>tasknum>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		x[0]=-1e18;
		x[n+1]=1e18;
		while(q--)
			cout<<work()<<" ";
		cout<<endl;
	}
	
	return 0;
}
