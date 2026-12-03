#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cmath>
#include <cstring>
#include <set>
#include <vector>
#include <map>
#include <queue>
#define ll long long
using namespace std;
int n,m;
struct ques{
	ll a,x,t;
}qus[500010];
ll a[500010];
ll b[500010];
ll sol(ques tt)
{
	ll T=tt.t;
	ll l=1,r=n+1,mid;
	while(l<r){
		mid=(l+r)/2;
		if(b[mid]<tt.x) l=mid+1;
		else r=mid;
	}
	ll i=l,j=l-1;
	T-=(b[i]-tt.x);
	tt.x=b[i];
	int flag=1;
	while(T>0&&(i<=n || j>=1)){
//		cout<<"-=- "<<flag<<" "<<i<<" "<<j<<" "<<T<<" "<<tt.a<<"\n";
		if(flag){
			if(tt.a>=a[i]){
				tt.a+=a[i];
				T-=(b[i+1]-tt.x);
				tt.x=b[i+1];
				i++;
			}
			else{
				flag=0;
				T-=(tt.x-b[j]);
				tt.x=b[j];
				if(tt.a<a[j]){
//					cout<<"return 1\n";
					return tt.a;
				}
			}
		}
		else{
			if(tt.a>=a[j]){
				tt.a+=a[j];
				T-=(tt.x-b[j-1]);
				tt.x=b[j-1];
				j--;
			}
			else{
				flag=1;
				T-=(b[i]-tt.x);
				tt.x=b[i];
				if(tt.a<a[i]){
//					cout<<"return 2\n";
					return tt.a;
				}
			}
		}
	}
	if(T==0){
		if(flag && tt.a>=a[i]) tt.a+=a[i];
		else if (!flag && tt.a>=a[j]) tt.a+=a[j];
	}
	return tt.a;
}
ll sumc[500010];
ll sumt[500010];
ll c[500010];
ll sum[500010];
ll sol2(ques tt){
	ll T=tt.t;
	T-=(b[1]-tt.x);
	if(T<0){
		return tt.a;
	}
	ll l=1,r=n+1,mid;
	while(l<r){
//		cout<<"erfen "<<T<<" "<<l<<" "<<r<<"\n";
		mid=(l+r)/2;
		if(sumt[mid]<=T && sumc[mid]<=tt.a) l=mid+1;
		else r=mid;
	}
//	cout<<"end ----- "<<l-1<<"\n";
	return sum[l-1]+tt.a;
}
void init2(){
	b[0]=b[1];
	a[0]=0;
	for(int i=1;i<=n;i++){
		if(0<a[i]-sum[i-1])sumc[i]=max(sumc[i-1],a[i]-sum[i-1]);
		else sumc[i]=sumc[i-1];
		sum[i]=sum[i-1]+a[i];
		sumt[i]=sumt[i-1]+b[i]-b[i-1];
	}
//	for(int i=1;i<=n;i++){
//		cout<<sum[i]<<" "<<sumc[i]<<" "<<sumt[i]<<"\n";
//	}
	a[0]=1e18;
	b[0]=-1e18;
	sum[n+1]=sum[n];
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int op,T;
	cin>>op>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		a[n+1]=1e18;
		a[0]=1e18;
		b[0]=-1e18;
		b[n+1]=1e18;
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		for(int i=1;i<=m;i++){
			cin>>qus[i].a>>qus[i].x>>qus[i].t;
		}
		if(1<=op && op<=9){
			for(int i=1;i<=m;i++){
				cout<<sol(qus[i]);
				if(i<m)cout<<" ";
			}
			cout<<"\n";
		}
		else if(15<=op  && op<=17)
		{
			init2();
			for(int i=1;i<=m;i++){
				cout<<sol2(qus[i]);
				if(i<m)cout<<" ";
			}
			cout<<"\n";
		}
		else{
			for(int i=1;i<=m;i++){
				cout<<i<<" ";
			}
			cout<<"\n";
		}
	}
	return 0;
}

