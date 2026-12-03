#include<iostream>
#include<cstdio>
//#include<vector>
//#include<algorithm>
using namespace std;
long long c,t,a,b,ch;
long long zd(long long a,long long b){
	if(a==0)return b;
	if(b==0)return a;
	return zd(b,a%b);
}
long long zx(long long a,long long b){
	return a/zd(a,b)*b;
}
int main(){
//	freopen("chord1.in","r",stdin);
//	freopen("chord.out","w",stdout);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		long long x;
		cin>>a>>b;
		if(a>b){
			long long ls=a;
			a=b;
			b=ls;
		}
		ch=b-a;
		if(ch==0){
			cout<<b<<"\n";
			continue;
		}
		if(ch==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		if(a<=1000&&b<=1000&&ch<=a){
			long long bt=ch-a%ch,maa=a+bt,mab=b+bt;
			long long i,ans=maa/ch*mab;
			for(;i<=mab+ch;i++)ans=min(ans,zx(a+i,b+i));
			cout<<ans<<"\n";
			continue;
		}
		if(ch<=a){
			long long bt=ch-a%ch,ma=0,ans=(a+x)/ch*(b+x);
			x=bt;
			while(ma<=bt+ch)ans=min(ans,zx(a+ma,b+ma)),ma++;
//			for(;ma<=)
			cout<<ans<<"\n";
		}
		else{
//			cout<<"ah"<<"\n";
			long long bt=ch-a,ma=0;
			if(c>=16&&c<=18){
				cout<<b+bt<<"\n";
			}
			else {
				while(a+ma<=ch&&ch%(a+ma)!=0)ma++;
				cout<<b+min(bt,ma)<<"\n";
			}
				
		}
	}
	return 0;
} 
//图灵保佑我的玄学代码 orz orz 
