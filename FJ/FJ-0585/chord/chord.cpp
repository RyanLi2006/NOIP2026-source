#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
int GCd(int a,int b){
	if(a%b==0){
		return b;
	}
	return GCd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		int cha=b-a;
//		cout<<cha<<endl;
		if(cha==1){
			cout<<a*b<<endl;
			continue;
		}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		int ans=LLONG_MAX;
		for(int i=1;i*i<=cha;i++){
			int a_=a,b_=b;
			if(cha%i!=0){
				continue;
			}
			//选定因子 
			int i1=i,i2=cha/i;//选定两个因数 
			//查看i1的答案
			int da1=i1-(a_%i1),db1=i1-(b_%i1);
			if(a_%i1==0){
				da1=0;
			}
			if(b_%i1==0){
				db1=0;
			}
//			cout<<i1<<" "<<da1<<" "<<db1<<endl;
			a_+=da1;
			b_+=db1;
//			cout<<i1<<" "<<a_<<" "<<b_<<endl;
			ans=min(ans,a_/GCd(a_,b_)*b_);
//			cout<<i1<<" "<<ans<<endl;
			a_=a,b_=b;
			int da2=i2-(a_%i2),db2=i2-(b_%i2);
			if(a_%i2==0){
				da2=0;
			}
			if(b_%i2==0){
				db2=0;
			}
//			cout<<i2<<" "<<da2<<" "<<db2<<endl;
			a_+=da2;
			b_+=db2;
//			cout<<i2<<" "<<a_<<" "<<b_<<endl;
			ans=min(ans,a_/GCd(a_,b_)*b_);
//			cout<<i2<<" "<<ans<<endl;
		}
		cout<<ans<<endl;
	}
	return 0;
}
