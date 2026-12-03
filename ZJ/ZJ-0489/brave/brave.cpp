#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a[100005];
int x[100005];
bool isvai[100005],islastbai;
int n,q;

ll moni(ll bj,int yj,ll rj){
	int l=0,r=n-1;
	while(l<=r){
		int mid=l+(r-l)/2;
		if(yj<x[mid]) r=mid-1;
		if(yj>x[mid]) l=mid+1;
	}
	if(l>=n) return bj;
	memset(isvai,0,n);
	int fx=1;
	ll t=0;
	islastbai=0;
	t+=(ll)x[l]-yj;
	while(t<=rj){
		if(bj<a[l]){
			fx=-fx;
			if(islastbai) break;
			islastbai=1;
		}
		else{
			bj+=a[l];
			isvai[l]=1;
			islastbai=0;
		}
		if(fx>0){
			ll xn=x[l];
			l++;
			while(l<n&&isvai[l])l++;
			if(l>=n) break;
			t+=x[l]-xn;
		}
		else{
			ll xn=x[l];
			l--;
			while(l>=0&&isvai[l])l--;
			if(l<0) break;
			t+=xn-x[l];
		}
	}
	return bj;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	for(int k=0;k<t;k++){
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>x[i];
		}
		for(int i=0;i<q;i++){
			ll bj,rj;int yj;
			cin>>bj>>yj>>rj;
			cout<<moni(bj,yj,rj)<<" ";
		}
		cout<<endl;
	}
	return 0;
}
