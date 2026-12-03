#include<bits/stdc++.h>
using namespace std;
#define LL  long long

LL ans1,ans2;
//int gcd(int a,int b){
//	if(a<b){
//		swap(a,b);
//	}
//	if(a%b==0){
//		return b;
//	}
//	a=a%b;
//	return gcd(a,b);
//}
void kkk(LL a,LL b){
	if(a<b){
		swap(a,b);
	}
	LL cha=a-b;LL w=2;
		if((a%cha==0)&&(b%cha==0)){
			b/=cha;
			a*=b;
			cout<<a<<endl;
			return ;
		}
	LL aa=(a/cha)*cha+cha;
	b+=(aa-a);
	a=aa;
//	cout<<a<<" aaaa "<<b<<endl;
		if((a%cha==0)&&(b%cha==0)){
			b/=cha;
			a*=b;
			cout<<a<<endl;
			return ;
		}
//	cout<<a<<endl;
//	return a;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int u;
	cin>>u>>u;
	
	while(u--){
		double a,b;
		cin>>a>>b;
		if(a==b){
			long long ans=a;
			cout<<ans<<endl;
			continue;
		}
		if(a<b){
			swap(a,b);
		}
		//a>b
		double t=0,n;
		LL m=a/b;
		n=m;
		bool wh=1;
		do{
			t=(a-b*n)/(n-1);
			long long tt=t;
//			cout<<t<<" / "<<n<<"/"<</endl; 
			if(t==tt){
				LL ans=a;
				ans+=tt;
				cout<<ans<<endl;
				wh=0;
				break;
			}
			n--;
		}while(n>1);
		if(wh){
			ans1=a;
			ans2=b;
			kkk(ans1,ans2);
		}
	}
	return 0;
}

