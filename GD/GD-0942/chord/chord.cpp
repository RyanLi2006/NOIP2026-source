#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long c1,b1;
long long y;
long long max1,min1;
long long tmp;
long long ans;
long long x;
long long g;
long long h;
long long a[100000];
void z();
void check(long long x){
	//cout<<x/2<<endl;
	for(int  i=x/5;i<=x;i++){
		long long x1=max1+i;
		long long x2=min1+i;
		//cout<<i<<endl;
		if(x1%x2==0){
			//cout<<i;
			ans=i;
			break;
		}
	}
	for(long long  i=2;i<=x/10;i++){
		long long x1=max1+i;
		long long x2=min1+i;
		//cout<<i<<endl;
		if(x1%x2==0){
			//cout<<i;
			ans=min(ans,i);
			break;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//cout<<1190000%390000;
	cin>>c>>t;
	for(int j=1;j<=t;j++){
		cin>>c1;
		cin>>b1;
		max1=max(c1,b1);
		min1=min(c1,b1);
		if(c1==b1){
			cout<<c1<<endl;
			continue;
		}
		if((max1%min1)==0){
			cout<<max1<<endl;
			continue;
		}

		for(int k=2;;k++){
			x=(max1-k*min1)/(k-1);
			//cout<<x;
			if(x<0 && k==2){
				if(max1*min1<=100000){
					check(max1*min1-max1);
					}else{
						ans=max1*min1;
					}
				cout<<ans<<endl;
				break;
			}
			if(x>0){
				tmp=x;
				if(((max1+x)%(min1+x))==0){
					//cout<<x<<"     ";
					check(x);
					cout<<max1+ans<<endl;
					break;
				}
			}
		} 
	}
	return 0;
}
