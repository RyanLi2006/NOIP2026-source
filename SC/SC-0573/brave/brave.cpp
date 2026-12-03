#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct node{
	ll s,x;
};
const int N=6e5;
int yld,t,n,q;
node a[N+2];
node left[N+2],right[N+2];
int _upper_bound(int x){
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=l+(r-l)/2;
		if(a[mid].x<x) l=mid+1,ans=mid;
		else r=mid-1;  
	}
	return ans;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL),cout.tie(NULL);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    cin>>yld>>t;
    while(t--){
    	cin>>n>>q;
    	for(int i=1;i<=n;i++){
    		cin>>a[i].s;
		}
		for(int i=1;i<=n;i++){
    		cin>>a[i].x;
		}
		ll fs,fx,tm;
		while(q--){
			cin>>fs>>fx>>tm;
			int mid=_upper_bound(fx);
			//cout<<"mid:"<<mid<<"\n";
			bool c=1;
			int l=mid,r=mid+1,li=0;
			while(li!=2&&(l!=0||c!=0)&&(r!=n+1||c!=1)){
				node& nxt=(c?a[r]:a[l]);
				tm-=abs(nxt.x-fx);
				fx=nxt.x;
				if(tm<0) break;
				if(nxt.s<=fs) li=0,fs+=nxt.s,(c?r++:l--);
				else c=!c,li++;
				//cout<<l<<" "<<r<<":"<<fs<<" "<<fx<<" "<<tm<<"\n";
			}
			//cout<<"ans:"<<fs<<"\n";
			cout<<fs<<" ";
		}
		cout<<"\n";
	}
	return 0;
}