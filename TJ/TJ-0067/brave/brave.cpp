#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q,b,y;
ll r;
struct monster{
	int a,x;
	bool flag=0;
}m[500005];
int findd(int k){
	int l=1,r=n,ans;
	int mid=(l+r)/2;
	while(l<=r){
		if(m[mid].x>=y){
			r=mid;
			ans=r;
		}
		else{
			l=mid;
		}
	}
	return ans;
}
void solve(int b,int y,ll r){
	for(int i=1;i<=n;i++){
		m[i].flag=0;
	}
	int p=findd(y);
	r-=p-y;
	while(r>=0){
		if(m[p].flag=1){
			p+=1;
			r-=m[p].x-m[p-1].x;
			continue;
		}
		if(b>=m[p].a){
			b+=m[p].a;
			m[p].flag=1;
			p+=1;
			r-=m[p].x-m[p-1].x;
		}
		else{
			p-=1;
			r-=m[p+1].x-m[p].x;
		}
	}
	cout<<b<<endl;
}
int main(){
	freopen("brave7.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>m[i].a;
	for(int i=1;i<=n;i++) cin>>m[i].x;
	for(int i=1;i<=q;i++){
		cin>>b>>y>>r;
		solve(b,y,r);
	}
	return 0;
}
