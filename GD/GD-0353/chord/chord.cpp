#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,ans,sum,numa,numb;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio();
	cin.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		if(b-a==1){
			cout<<a*b<<endl;
			continue;
		}
		sum=b-a;
		if(sum>a){
			for(int i=2;i*i<=sum;i++){
				if(sum%i==0&&sum>=a*i){
					sum/=i;
					i=1;
				}
				if(sum<sum*i)break;
			}
		}
		int l=0,r=a;
		while(l<=r){
			int mid=(l+r)>>1;
			if(mid*sum>=a){
				r=mid-1;
				numa=mid;
			}
			else l=mid+1;
		}
		l=0,r=b;
		while(l<=r){
			int mid=(l+r)>>1;
			if(mid*sum>=b){
				r=mid-1;
				numb=mid;
			}
			else l=mid+1;
		}
		//cout<<666<<" "<<numa<<" "<<numb<<endl;
		cout<<numa*numb*sum<<endl;
	}
	return 0;
} 
