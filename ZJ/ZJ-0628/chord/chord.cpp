#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,ys[10005],ind=0;
int __gcd(int x,int y){

	if(x<y) swap(x,y);
	if(y==0) return x;
	__gcd(y,x%y);
}
void yi(int x){
	for(int i=1;pow(i,2)<=x;i++){
		if(x%i==0){
			ind++;
			ys[ind]=i;
			ind++;
			ys[ind]=x/i;
		}
		if(pow(i,2)==x){
			ys[ind]=0;
			ind--;
		}
	}
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		int x,y;
		cin>>x>>y;
		memset(ys,0,sizeof ys);
		ind=0;
		int cha=max(x-y,y-x);
		int mn=min(x,y);
		if(!cha){
			cout<<x<<endl;
			continue;
		}
		if(__gcd(cha,mn)==min(cha,mn)){
			cout<<x*y/__gcd(x,y)<<endl;
			continue;
		}
		yi(cha);
		sort(ys+1,ys+ind+1);
		int left=0,right=ind;
		while(left<=right){
			int mid=(left+right)/2;
			if(ys[mid]>mn) right=mid-1;
			else left=mid+1;
		}
		if(right!=ind) cha=ys[left];

		int jia=(mn/cha+1)*cha-mn;
		
		x+=jia;
		y+=jia;
		cout<<x*y/__gcd(x,y)<<endl;
	}
	return 0;
}