#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
void solve0(int x,int y){
	int l=0,r=1e9;
	int ans=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(mid*y<x){
			ans=mid;
			l=mid+1;
		} 
		else r=mid-1;
	}
	int total=(ans+1)*y-x;
	int sum=total;
	int n_a=a+sum,n_b=b+sum;
	cout<<n_a*n_b/y<<"\n";
}
void solve1(int x,int y){
	int l=0,r=1e9;
	int ans=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(mid*y<x){
			ans=mid;
			l=mid+1;
		} 
		else r=mid-1;
	}
	int total=(ans+1)*y-x;
	if(total%2!=0)total+=y;
	int sum=total/2;
	int n_a=a+sum,n_b=b+sum;
	cout<<n_a<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		int c=abs(a-b);
		if(a<b)swap(a,b);
		if(c==0||a%b==0)cout<<a<<"\n";
		else if(c==1)cout<<a*b<<"\n";
		else{
			if(b>=c)solve0(b,c);
			else solve1(a+b,c);
		}
	}
	return 0;
}
