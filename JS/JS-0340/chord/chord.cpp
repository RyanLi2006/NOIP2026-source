#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>t;
	cin>>t;
	for(int i=1;i<=t;i++){
		int a,b,c[100010],r=0,l=1,add,sum;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		double x=max(a,b)-min(a,b);
		if(x>=min(a,b)){
			while(l<=(int)sqrt(x)){
				int y=x;
				if(y%l==0){
					r++;
					c[r]=l;
				}
				l++;
			}
			l=r;
			for(int j=r;j>=1;j--){
				l++;
				c[l]=(int)x/c[j];
			}
			int u=(int)x/min(a,b);
			for(int j=l;j>=1;j--){
				if(c[j]<=u){
					add=(int)x/c[j]-min(a,b);
					sum=c[j];
					break;
				}
			}
			cout<<max(a,b)+add<<endl;
		}
		else{
			double u=ceil((double)min(a,b)/x);
			add=(int)x*(int)u-min(a,b);
			cout<<(max(a,b)+add)*(int)u<<endl;
		}
	}
	return 0;
}
