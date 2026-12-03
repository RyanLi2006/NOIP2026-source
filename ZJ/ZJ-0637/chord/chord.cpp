#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
int c,t;
bool check(int a,int b,int k,int mid){
	return (mid*k-mid)<=(b-a*k);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

//	freopen("chord6.in","r",stdin);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b){
			swap(a,b);// make a <= b
		}
		if(a==b){// equal ans = a or b
			cout<<a<<"\n";
			continue;
		}
		if((a+1)==b){// C
			cout<<a*b<<"\n";
			continue;
		}
		if((b/a)<=1){
			int l=0,r=1e18,mid;
			while(l<r){
				mid=(l+r)/2+1;
				if(check(a,b,2,mid)){
					l=mid;
				}else{
					r=mid-1;
				}
			}
//			cout<<(a+l)*k<<" "<<(b+l)<<" ";
//			cout<<k<<" "<<l<<" ";
			cout<<(b+l)<<"\n";
			continue;
		}
		for(int k=(b/a)+1;k>=2;k--){
			int l=0,r=1e18,mid;
			while(l<r){
				mid=(l+r)/2+1;
				if(check(a,b,k,mid)){
					l=mid;
				}else{
					r=mid-1;
				}
			}
//			cout<<(a+l)*k<<" "<<(b+l)<<" ";
			if((a+l)*k!=(b+l)){
				continue;
			}
//			cout<<k<<" "<<l<<" ";
			cout<<(b+l)<<"\n";
			break;
		}
	}
	return 0;
}
//chord6
//q=3
//b+l=10999998900;
//a=900000001;
//b=999999991;
//l=b+l-b=9999998909;
//a+l=10899998910;
//?????????????????????????
//never give up
