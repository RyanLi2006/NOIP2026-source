#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
ll n,q,a[500009],x[500009],b,y,r;
ll f[3][500009],s[3][500009],vis[5000009];
ll flag;
int find(){
	int l=0,r=n+2;
	while(l<r){
		int mid=(l+r)/2;
		if(x[mid]>y)r=mid;
		else l=mid+1;
	}
	return l;
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t,_;
	cin>>_>>t;
	while(t--) {
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			f[0][i]=i+1;
			f[1][i]=i-1;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];	
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		x[n+1]=1e+12;
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			int num=find();
			if(num>n){
				cout<<b<<" ";
				continue;
			}
			flag=0;
			while(r){
				r=r-abs(x[num]-y);
				if(r<0)break;
				y=x[num];
				if(b==vis[y]){
					break;
				}
				if(b>=a[num]){
					b+=a[num];
				}else{
					flag=(flag^1);
					vis[y]=b;
				}
				num=f[flag][num];
				if(num>n||num<1)break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
