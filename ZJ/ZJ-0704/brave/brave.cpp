#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int n,x[N],a[N],s[N],m;
int dfs(int b,int y,int t){
	int l=0,r=n;
	while(l+1<r){
		int mid=(l+r)>>1;
		if(x[mid]>y){
			r=mid;
		}else{
			l=mid;
		}
	}
	while(t>0){
	//	cout<<l<<" "<<a[l]<<" "<<r<<" "<<a[r]<<" "<<t<<" "<<b<<endl;
		bool f1=1,f2=1;
		while(r<n){
			t-=x[r]-y;
			if(t<0)return b;
			y=x[r];
			if(b<a[r])break;
			b+=a[r];
			r++;
			f1=0;
		}
		if(r==n)return b;
		while(l>0){
			t-=y-x[l];
			if(t<0)return b;
			y=x[l];
			if(b<a[l])break;
			b+=a[l];
			l--;
			f2=0;
		}
		if(l==0)return b;
		if(f1&&f2)return b;
	}
	return b;
}
void solve(){
	cin>>n>>m;
	x[n+1]=1e18;
	x[0]=-1e18;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	n++;
	for(int i=1;i<=m;i++){
		int b,y,r;
		cin>>b>>y>>r;
		cout<<dfs(b,y,r)<<" ";
	}
	cout<<"\n";
	
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}

