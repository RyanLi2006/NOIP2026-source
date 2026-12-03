#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,ans,f;
long long ggcd(long long x,long long y){
	while(x%y!=0){
		long long tmp=x%y;
		x=y;
		y=tmp;
	}
	return y;
	
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans=0;
		f=0;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a>b)swap(a,b);
		long long cha=b-a;
		long long shang=b/a;
		long long gongyin=ggcd(b,a);
		ans=(a*b)/gongyin;
		if(cha==1){
			cout<<a*b<<endl;
			continue;
		}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		for(long long i=shang;i>1;i--){
			if(cha%(i-1)==0){
				ans=cha/(i-1)*i;
				f=1;
				break;
			}
		}
		if(f){
			cout<<ans<<endl;
			continue;
		}
		long long a1=((a/cha)+1)*cha;
		long long b1=((b/cha)+1)*cha;
		cout<<(a1*b1)/cha<<endl;
	}
	return 0;
}
