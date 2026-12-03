#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,x;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		x=0;
		
		//使A永远大于B 
		int m=max(a,b),n=min(a,b);
		a=m;
		b=n;
		
		//输入的两数已是最佳情况 
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		
		//相差 1 直接乘 
		if(a-b==1){
			cout<<a*b<<endl;
			continue;
		}
		
		int at=a,bt=b;
		while(1){
			int g=__gcd(at,bt);
			at/=g;
			bt/=g;
			if(g==1) break;
		}
		bool lg=0;
		if(at-bt==1){
			int ans=at*bt;
			for(int i=1;;i++){
				int tot=ans*i;
				if(tot%a==0&&tot%b==0){
					cout<<tot<<endl;
					lg=1;
					break;
				}
			}
		}
		if(lg) continue;
		
		//存在q,k使得q(a+x)=k(b+x)，枚举q,k
		bool flag=0;
		for(int q=1;;q++){
			int t=q*(a-b);
			int l=q*a/b;
			for(int k=min(t+q,l);k>q;k--){
				if(q*a<=k*b) continue;
				if(t%(k-q)!=0) continue;
				x=t/(k-q)-b;
				cout<<a+x<<endl;
				flag=1;
				break;
			}
			if(flag) break;
		}
			
	}
	return 0;
}
