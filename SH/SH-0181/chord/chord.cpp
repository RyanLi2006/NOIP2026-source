#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;
//8:59 zhe me kuai? hao gui yi de fang fa . shi jian fu za du gan jue yao zha .
long long ys[1000005],ind;
void br(int p){
	memset(ys,0,sizeof(ys));
	ind=0;
	for(int i=1;i*i<=p;i++){
		if(p%i==0){
			ys[++ind]=i;
			ys[++ind]=p/i;
		}
	}
	sort(ys+1,ys+ind+1);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t,a,b,p,ta,tb,ans;
	cin>>c>>t;
	while(t--){
		ans=1e18;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(b%a==0){
			cout<<b<<'\n';
		}else{
			p=(b-a);
			br(p);
			ans=a*b;
			for(int i=2;i<=ind;i++){
				if(a%ys[i]!=0) 
					ta=a+ys[i]-a%ys[i];
				else{
					ta=a;
				}
				if(b%ys[i]!=0)
					tb=b+ys[i]-b%ys[i];
				else{
					tb=b;
				}
				ans=min(ans,ta/ys[i]*tb);
//				cout<<ys[i]<<' ';
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
} 
